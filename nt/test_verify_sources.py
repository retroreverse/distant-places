"""Mutation tests for the source gate; fixtures never expose module strings."""
import json
import unittest
from verify_sources import HERE, GOTO_EDGES, audit, load_sources


class SourceGateTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.sources = load_sources()
        cls.manifest = json.loads((HERE/'humanized-functions.json').read_text())

    def changed_errors(self, name, change):
        sources = dict(self.sources)
        sources[name] = change(sources.get(name, ''))
        return audit(sources, self.manifest)

    def test_current_sources_pass(self):
        self.assertEqual(audit(self.sources, self.manifest), [])

    def test_each_placeholder_family_is_rejected(self):
        for name in ['sub_1234', 'routine_abc', 'loc_1234', 'g_state', 'd12_state',
                     's_text', 'arg1', 'arg2', 'unk_0x20']:
            with self.subTest(family=name):
                errors = self.changed_errors('fixture.c', lambda text: 'int '+name+';')
                self.assertIn(('fixture.c', 'placeholder'), errors)

    def test_assembly_and_byte_runs_are_rejected(self):
        for source in ['__asm { nop }', '__emit__(1);', '_emit(1);',
                       'unsigned char bytes[] = {0x01,0x02,0x03};',
                       r'char *bytes = "\x01\x02\x03";']:
            with self.subTest(source=source):
                self.assertTrue(self.changed_errors('fixture.c', lambda text: source))

    def test_new_or_missing_shared_edges_are_rejected(self):
        for name, edges in GOTO_EDGES.items():
            for edge in edges:
                with self.subTest(file=name, edge=edge):
                    self.assertTrue(self.changed_errors(name, lambda text: text.replace('goto '+edge+';', ';')))
        self.assertTrue(self.changed_errors('fixture.c', lambda text: 'goto retry;'))

    def test_sic_explanation_is_required(self):
        errors = self.changed_errors('replace_text.c', lambda text: text.replace('(sic)', '(removed)'))
        self.assertIn(('replace_text.c', 'undocumented shared edge'), errors)

    def test_every_function_requires_its_own_address(self):
        for entry in self.manifest:
            with self.subTest(function=entry['name']):
                errors = self.changed_errors(entry['name']+'.c', lambda text: text.replace(entry['original_address'], '0x00000000'))
                self.assertIn((entry['name']+'.c', 'missing or incorrect function provenance'), errors)

    def test_headers_and_storage_require_offsets(self):
        for name in ['RECORDS.H', 'nt.h', 'BSS_TYPED.C']:
            with self.subTest(file=name):
                self.assertIn((name, 'missing field offset'), self.changed_errors(name, lambda text: text.replace('+0x', 'offset ')))

    def test_new_compiled_sources_require_manifest_entries(self):
        errors = self.changed_errors('ALL.C', lambda text: text+'\n#include "fixture.c"\n')
        self.assertIn(('ALL.C', 'function manifest differs from compiled source list'), errors)

    def test_words_inside_prose_and_literals_are_not_executable(self):
        sources = dict(self.sources, **{'fixture.c': '/* goto retry; __asm */ char *text = "goto retry; __asm";'})
        self.assertEqual(audit(sources, self.manifest), [])


if __name__ == '__main__':
    unittest.main()

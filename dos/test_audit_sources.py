"""Mutation tests for the audit: reject whole classes of silent regressions."""
import json
import unittest
from pathlib import Path
from audit_sources import HERE, inspect
from humanize import UNITS

class SourceAuditTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.sources = {u: (HERE/u).read_text() for u in UNITS}
        cls.manifest = json.loads((HERE/'human_names.json').read_text())

    def check_mutation(self, unit, transform):
        sources = dict(self.sources)
        sources[unit] = transform(sources[unit])
        self.assertTrue(inspect(sources, self.manifest)['errors'])

    def test_generated_sources(self):
        self.assertEqual(inspect(self.sources, self.manifest)['errors'], [])

    def test_placeholder_categories(self):
        for name in ('sub_x','data_x','d_0000','d01_x','s_x','g_x','loc_x','lab_x','arg1','var1','tmp1','padding','unknown_field','unreferenced_cell','p02_s1500'):
            with self.subTest(name=name):
                self.check_mutation('DATA.C', lambda s: s+'\nint '+name+';\n')

    def test_literals_are_preserved(self):
        sources = dict(self.sources)
        sources['DATA.C'] += '\nchar *literal_audit = "goto data_x __emit__";\n'
        self.assertEqual(inspect(sources,self.manifest)['errors'], [])

    def test_documentation_and_inventory(self):
        self.check_mutation('PART01.C', lambda s:s.replace('Original address:', 'Address:', 1))
        self.check_mutation('PART01.C', lambda s:s+'\nvoid surprise(void)\n{\n}\n')
        self.check_mutation('RECORDS.H', lambda s:s.replace('+0x','offset '))
        sources=dict(self.sources);sources['STALE.C']='int historical;'
        self.assertTrue(inspect(sources,self.manifest)['errors'])

    def test_undocumented_goto(self):
        self.check_mutation('PART01.C',lambda s:s.replace('goto restart; /* (sic)', 'goto restart; /* retained',1))

    def test_machine_code_escape_hatches(self):
        for extra in ('asm { nop }','__emit__(0x90);','char bytes[]={0x10,0x20,0x30};',r'char *bytes="\x10\x20\x30";'):
            with self.subTest(extra=extra):
                self.check_mutation('DATA.C',lambda s:s+'\n'+extra)

class LiteralComparisonTests(unittest.TestCase):
    def test_corruption_and_extent_fail_closed(self):
        import contextlib
        import io
        import runpy
        from unittest.mock import patch
        original = Path.read_bytes
        built = HERE / 'CXO-LORD.DLL'
        payload = original(built)
        mutations = (payload + b'X', payload[:-1],
                     payload[:3584] + bytes([payload[3584] ^ 1]) + payload[3585:],
                     payload[:2800] + bytes([payload[2800] ^ 1]) + payload[2801:])
        for changed in mutations:
            with self.subTest(length=len(changed)):
                def read_bytes(path):
                    return changed if path.resolve() == built.resolve() else original(path)
                with patch.object(Path, 'read_bytes', read_bytes), contextlib.redirect_stdout(io.StringIO()):
                    with self.assertRaises(SystemExit):
                        runpy.run_path(str(HERE/'compare.py'), run_name='__main__')

if __name__ == '__main__':
    unittest.main()

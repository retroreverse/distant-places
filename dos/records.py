"""The packed records of the application data segment.

The start-up code (part01) stores the record sizes: data_07e4 = 236, data_07e6 = 465,
data_07e8 = 4, and sub_2_30da (part02) moves the three blocks at 07fa, 08e6 and 0ab8 to
and from the user's volatile area with those lengths.  So 07fa-08e5 is one record of 236
bytes and 08e6-0ab6 one of 465, and the numbers at odd offsets are members of them.

Fields the module's code reads or writes keep the type its declarations give.  The host
game's player record is written by a Pascal program: text is a length byte and its
characters.  Fields marked "not referenced" are named after the commonly published player
record of the host game; no code of this DLL touches them, so their names and types are
an attribution, supported only by the sizes (they fill every gap to the byte).
"""

PLAYER = 0x07fa
SESSION = 0x08e6
SCALE = 0x1814
#: (offset, C declaration with @ for the name, member name, size, comment)
FIELDS = {
    ('player_record', 'player', PLAYER, 236): [
        (0x7fa, 'unsigned char @', 'pl_name_len', 1, ''),
        (0x7fb, 'char @[20]', 'pl_name', 20, ''),
        (0x80f, 'unsigned char @', 'pl_real_name_len', 1, 'not referenced'),
        (0x810, 'char @[50]', 'pl_real_name', 50, 'not referenced'),
        (0x842, 'int @', 'pl_hit_points', 2, ''),
        (0x844, 'int @', 'pl_bad', 2, 'not referenced'),
        (0x846, 'int @', 'pl_rate', 2, 'not referenced'),
        (0x848, 'int @', 'pl_hit_max', 2, ''),
        (0x84a, 'int @', 'pl_weapon_num', 2, 'not referenced'),
        (0x84c, 'unsigned char @', 'pl_weapon_len', 1, 'not referenced'),
        (0x84d, 'char @[20]', 'pl_weapon', 20, ''),
        (0x861, 'int @', 'pl_seen_master', 2, 'not referenced'),
        (0x863, 'int @', 'pl_fights_left', 2, ''),
        (0x865, 'int @', 'pl_human_left', 2, ''),
        (0x867, 'long @', 'pl_gold', 4, ''),
        (0x86b, 'long @', 'pl_bank', 4, ''),
        (0x86f, 'int @', 'pl_defence', 2, ''),
        (0x871, 'int @', 'pl_strength', 2, ''),
        (0x873, 'int @', 'pl_charm', 2, ''),
        (0x875, 'int @', 'pl_seen_dragon', 2, 'not referenced'),
        (0x877, 'int @', 'pl_seen_violet', 2, 'not referenced'),
        (0x879, 'int @', 'pl_level', 2, ''),
        (0x87b, 'unsigned int @', 'pl_time', 2, 'not referenced'),
        (0x87d, 'unsigned char @', 'pl_armour_len', 1, 'not referenced'),
        (0x87e, 'char @[20]', 'pl_armour', 20, ''),
        (0x892, 'int @', 'pl_armour_num', 2, 'not referenced'),
        (0x894, 'signed char @', 'pl_dead', 1, 'not referenced'),
        (0x895, 'signed char @', 'pl_inn', 1, 'not referenced'),
        (0x896, 'int @', 'pl_gems', 2, ''),
        (0x898, 'long @', 'pl_experience', 4, ''),
        (0x89c, 'char @', 'pl_sex', 1, ''),
        (0x89d, 'signed char @', 'pl_seen_bard', 1, 'not referenced'),
        (0x89e, 'int @', 'pl_last_alive_time', 2, 'not referenced'),
        (0x8a0, 'int @', 'pl_lays', 2, 'not referenced'),
        (0x8a2, 'int @', 'pl_why', 2, 'not referenced'),
        (0x8a4, 'unsigned char @', 'pl_on_now', 1, 'not referenced'),
        (0x8a5, 'int @', 'pl_message_time', 2, 'not referenced'),
        (0x8a7, 'unsigned char @', 'pl_time_on_len', 1, 'not referenced'),
        (0x8a8, 'char @[5]', 'pl_time_on', 5, 'not referenced'),
        (0x8ad, 'char @', 'pl_class', 1, ''),
        (0x8ae, 'int @', 'pl_horse', 2, ''),
        (0x8b0, 'unsigned char @', 'pl_love_len', 1, 'not referenced'),
        (0x8b1, 'char @[25]', 'pl_love', 25, 'not referenced'),
        (0x8ca, 'int @', 'pl_married', 2, 'not referenced'),
        (0x8cc, 'int @', 'pl_kids', 2, 'not referenced'),
        (0x8ce, 'int @', 'pl_king', 2, 'not referenced'),
        (0x8d0, 'unsigned char @[3]', 'pl_skill', 3, 'one per class'),
        (0x8d3, 'unsigned char @[3]', 'pl_skill_uses', 3, 'one per class'),
        (0x8d6, 'unsigned char @', 'pl_inn_random', 1, 'not referenced'),
        (0x8d7, 'int @', 'pl_married_to', 2, 'not referenced'),
        (0x8d9, 'long @', 'pl_v1', 4, 'not referenced'),
        (0x8dd, 'int @', 'pl_v2', 2, 'not referenced'),
        (0x8df, 'int @', 'pl_v3', 2, 'not referenced'),
        (0x8e1, 'unsigned char @', 'pl_weird_event', 1, 'not referenced'),
        (0x8e2, 'unsigned char @', 'pl_high_spirits', 1, 'not referenced'),
        (0x8e3, 'unsigned char @', 'pl_flirted', 1, 'not referenced'),
        (0x8e4, 'unsigned char @', 'pl_v5', 1, 'not referenced'),
        (0x8e5, 'unsigned char @', 'pl_v6', 1, 'not referenced'),
    ],
    ('session_record', 'session', SESSION, 465): [
        (0x8e6, 'int @', 'ss_step', 2, ''),
        (0x8e8, 'int @', 'ss_saved_substt', 2, ''),
        (0x8ea, 'char @[40]', 'ss_file_name', 40, ''),
        (0x912, 'char @[32]', 'ss_location', 32, ''),
        (0x932, 'long @', 'ss_amount', 4, ''),
        (0x936, 'long @', 'ss_source_position', 4, ''),
        (0x93a, 'long @', 'ss_choice_limit', 4, ''),
        (0x93e, 'int @', 'ss_result_ready', 2, ''),
        (0x940, 'long @', 'ss_return_position', 4, ''),
        (0x944, 'char @[13]', 'ss_command_result', 13, ''),
        (0x951, 'long @', 'ss_script_size', 4, ''),
        (0x955, 'long @', 'ss_destination_position', 4, ''),
        (0x959, 'long @[10]', 'ss_values', 40, '[1]-[9] are value1-value9'),
        (0x981, 'char @[7][26]', 'ss_names', 182, '[1]-[6] are name1-name6'),
        (0xa37, 'char @[26]', 'ss_input_prompt', 26, ''),
        (0xa51, 'char @[26]', 'ss_target_name', 26, ''),
        (0xa6b, 'long @[3]', 'ss_target_values', 12, 'target_value1-target_value3'),
        (0xa77, 'long @', 'ss_target_size', 4, ''),
        (0xa7b, 'int @', 'ss_target_flag', 2, ''),
        (0xa7d, 'int @', 'ss_record_number', 2, ''),
        (0xa7f, 'char @[10]', 'ss_external_key', 10, ''),
        (0xa89, 'char @[21]', 'ss_player_name', 21, ''),
        (0xa9e, 'char @[21]', 'ss_record_path', 21, ''),
        (0xab3, 'long @', 'ss_wait_until', 4, ''),
    ],
    # The compiler wrote the constant 100.0 of the code between two strings.
    ('scale_literals', 'scale_literals', SCALE, 11): [
        (0x1814, 'char @[7]', 'lt_numeric_command', 7, ''),
        (0x181b, 'float @', 'lt_random_scale', 4, ''),
    ],
}

#: elements of an array member that the code names on their own
ELEMENTS = {0x8d1: 'pl_skill[1]', 0x8d2: 'pl_skill[2]',
            0x8d4: 'pl_skill_uses[1]', 0x8d5: 'pl_skill_uses[2]',
            0xa6f: 'ss_target_values[1]', 0xa73: 'ss_target_values[2]'}
ELEMENTS.update({0x959 + 4 * i: f'ss_values[{i}]' for i in range(1, 10)})
ELEMENTS.update({0x981 + 26 * i: f'ss_names[{i}]' for i in range(1, 7)})

MEMBER = {}
MEMBERS = set()
for (_tag, _object, _start, _size), _rows in FIELDS.items():
    _at = _start
    for _offset, _decl, _name, _width, _ in _rows:
        assert _offset == _at, (_name, hex(_offset), hex(_at))
        _at += _width
        MEMBER[_offset] = f'{_object}.{_name}'
        MEMBERS.add(_name)
    assert _at == _start + _size, (_tag, hex(_at))
    for _offset, _name in ELEMENTS.items():
        if _start <= _offset < _start + _size:
            MEMBER[_offset] = f'{_object}.{_name}'
MEMBERS |= {key[1] for key in FIELDS}


def covered(offset):
    """The record that holds a data offset, or None."""
    return next((key for key in FIELDS if key[2] <= offset < key[2] + key[3]), None)


def header():
    lines = ['/* The packed records of the application data (generated from records.py). */',
             '#ifndef DP_RECORDS_H', '#define DP_RECORDS_H', '#include <stddef.h>', '#pragma pack(1)']
    for (tag, _, start, size), rows in FIELDS.items():
        lines.append(f'struct {tag} {{ /* {start:04x}-{start + size - 1:04x}, {size} bytes */')
        for offset, decl, name, _, comment in rows:
            text = f'    {decl.replace("@", name)};'
            note = f'+0x{offset - start:03X}; segment 03:{offset:04X}' + (f', {comment}' if comment else '')
            lines.append(f'{text:<40} /* {note} */')
        lines.append('};')
    lines.append('#pragma pack()')
    for (tag, name, start, size), rows in FIELDS.items():
        lines.append(f'typedef char {tag}_size_check[(sizeof(struct {tag}) == {size}) ? 1 : -1];')
        for offset, declaration, field, width, comment in rows:
            lines.append(f'typedef char {tag}_{field}_offset_check[(offsetof(struct {tag}, {field}) == {offset - start}) ? 1 : -1];')
        lines.append(f'extern struct {tag} {name};')
    lines.append('#endif')
    return '\n'.join(lines) + '\n'

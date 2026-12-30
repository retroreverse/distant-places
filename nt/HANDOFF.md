# Distant Places NT: named, typed, byte-exact C (2026-12-22)

Run `python3 -B build_exact.py` here. Every invocation removes the previous
object, DLL, map, generated C, import libraries, link response/log, and reports;
regenerates the initialized data; audits sources and runs mutation tests;
compiles the whole translation unit; links; and compares the complete image.
There is no assembly, byte emission, hexadecimal byte array, or post-link patch.

Both the clean baseline before this naming pass and the final full clean rebuild
returned exit 0. Both produced exactly 45,056 bytes:

- `cmp -s cwd_lord.DLL <original CWD_LORD.DLL>`: exit 0.
- Target and rebuilt SHA-256: `9958716608c0626cc39e9bc448db26c849f2670b6f25014f3512be478ac927f8`.
- `exact-result.json`: whole image, headers, and every section have zero differing bytes.
- `source-audit.json`: 79 maintained C/header files, 63 documented compiled functions,
  zero placeholders, zero audit errors.
- `python3 -B -m unittest -q test_verify_sources.py`: nine test groups pass.

## This humanization pass

Occurrences in all 79 maintained `*.C`, `*.c`, `*.H`, `*.h` files. Before counts
excluded the now-pruned PRE-TYPED backups. `humanization-baseline.json` and
`humanization-final.json` also record matching lines and distinct identifiers.

| Identifier family | Before | After |
| --- | ---: | ---: |
| `sub_*` | 191 (39 distinct) | 0 |
| `routine_*` | 97 (11 distinct) | 0 |
| Function definitions with these placeholder names | 25 | 0 |
| `loc_*` | 0 | 0 |
| `g_*`, `dNN_*`, `s_*` | 0 | 0 |
| `arg1`, `arg2` | 0 | 0 |
| `unk_0xNN` fields, including the repeat audit | 0 | 0 |
| Explicit `goto` statements | 3 | 3 documented shared edges |

The function names now describe session storage, script startup/continuation,
command dispatch, pipe interpolation, random rewards, script variables and
strings, prompts, sysop settings, and player statistics. The inherited
`load_defaults` helper was also corrected to `save_player_record`: it writes
PLAYER.DAT, rather than loading defaults. No behavior changed.

All 63 compiled function sources have a concise author-voice block ending in
`Original address: 0xXXXXXXXX.`. `humanized-functions.json` records each name and
original NT virtual address. `ALL.C` uses the renamed filenames in the same
address order; no old-name macro layer is needed. `aliases.h` retains only five
meaningful same-target aliases. Twelve unused DOS-only declarations were removed.

Names and behavior were cross-checked against the sibling DOS reconstruction's
`src/part02.c`, its published LORD record layout, and NT call sites. The LORD
host's `RTSLORD.MSG` confirms the player-statistics vocabulary. No Distant Places
`.MSG` files were present in either reconstruction, the staging sibling, or the
extracted NT distribution; the NT module keeps its prompts in the C string pool.
No registration or activation table is reproduced in this document or the reports.

## Compiler constraints to preserve

- BCC32 5.0: `-3 -Od -k- -a4`; one `ALLDATA_TYPED.C` translation unit.
- Keep `ALL.C` function order, `GLOBALS.H` extern order, `BSS_TYPED.C` object order,
  and string-pool order. BCC32 allocates BSS according to first declaration.
- NT game integers remain `short`; host pointers, `int`, and `long` remain 32-bit.
  Natural alignment supplies record gaps. Do not introduce explicit padding arrays.
- Keep the observed scratch-frame extents, interior array addresses, repeated
  no-op import/value references, empty test in `alltrim`, and numeric casts.
  Source comments mark these constraints with `(sic)`.
- Keep the original inverted percentage bounds in reward tiers 1 and 2 `(sic)`;
  this is a fidelity pass, not a gameplay fix.
- Three shared edges remain `(sic)`: `replace_text` restarts its search and shares
  the replacement body between short and long matches; `continue_script` enters
  its shared budget test from the pending-timer path. The sibling NT analysis's
  `analysis/experiments/p2-control-flow/README.md` records exact allocation/fixup
  verification of these edges. They remain in this verified compiler recipe;
  this does not claim that every possible structured representation must fail.
- TLINK32 uses `-V3.10`, the original timestamp via the existing fixed-clock
  environment, and unchanged startup/runtime/import ordering. Output is unpatched.
- Every Wine environment sets `WINEDLLOVERRIDES=winemenubuilder.exe=d` and a
  `WINEPREFIX` strictly inside this directory. All wineserver shutdowns receive
  that explicit environment; never use an unscoped shutdown.

## Typed storage and generated data

- `RECORDS.H`: `player_record` (248 bytes), `session_record` (472),
  `game_daily_record` (4), `module_settings` (80), with compile-time size checks.
  All fields have relative `+0xNN` offsets. Unreferenced LORD fields retain their
  published-layout names; those names are not independently confirmed by NT code.
- `nt.h`: Borland `FILE`/`ffblk` and Worldgroup `user`/`usracc`, with field offsets.
- `BSS_TYPED.C`: 27 naturally aligned objects; its comments also give offsets
  within `GAME_STORAGE.H`'s trial structure. `fourth_scratch[275]` and
  `unreferenced_counters[4]` are unreferenced extents, with uncertain purpose.
- `STRING_NAMES.H`: maintained domain names for string-pool addresses.
  `make_initialized_data.py` uses these names and `continue_script` to regenerate
  `DATA_PREFIX.C` and `DATA_STRINGS.C`, preserving the exact initialized layout.
- `ALLDATA_ARRAY.C` remains an unused, non-exact trial; use `ALLDATA_TYPED.C`.
- `rebuild.py` is now a retirement notice: it cannot overwrite maintained sources
  with old placeholders, even through the former override flag.

## Permanent verification

`verify_sources.py` runs on every exact build. It checks placeholder families,
function/address provenance against the complete compiled-function manifest,
header/storage field offsets, forbidden assembly/emission and hex byte runs,
and the exact set of documented shared control-flow edges. Its errors name only
files and rules, never proprietary string contents. The mutation suite checks
each placeholder family, all 63 function address blocks, removed/new edges,
missing `(sic)` explanations and offsets, forbidden constructs, and manifest
coverage. This closes the prior gap where byte comparison accepted unreadable
symbol names and undocumented source quirks. `verify_exact.py` additionally pins
the original SHA-256 and records the actual `cmp -s` return code.

## Pruned backups

A recursive search of local Python/shell/build-response scripts found zero
references before these eight unused backups were removed:

- `CWD_LORD.DEF.bak`
- `CWD_LORD.DEF.pre-underscore`
- `DATA_PREFIX.PRE-TYPED.C`
- `DATA_STRINGS.PRE-TYPED.C`
- `README.PRE-TYPED.md`
- `cwd_lord.PRE-TYPED.DLL`
- `cwd_lord.PRE-TYPED.MAP`
- `make_initialized_data.PRE-TYPED.py`

`pruned-backups.json` records the same list. The existing pre-naming source
archive is retained as historical provenance; reference DLLs and archives were
not modified. The temporary working backup made for this pass was removed.
Nothing outside `build/whole-dll/` was changed. No commits or pushes were made.

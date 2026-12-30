# Distant Places 1.2D — DOS whole-DLL handoff

This is the authoritative status, superseding the historical experiment narratives formerly in REPORT.md.

## Reference and result

Reference DLL (read-only):
`/home/retroreverse/agent/dedos/research/wg2-dos-harness/modules/CXO-LORD-d2253921/CXO-LORD.DLL`

Output: `CXO-LORD.DLL`, **56,090 bytes**.

SHA-256: `d225392185f8975fb58e1ed1b5579be80e93095c3e4c9953c72cd7f27fdcf842`.

The entire file matches, including the NE header, startup/application code, data, alignment gaps, and relocation records. Segment code/data sizes are 1,714 / 30,970 / 8,109 / 282 bytes; stack BSS is 128 bytes. Relocation counts remain 70 / 1,417 / 4. There are no emit intrinsics, inline assembly, raw hexadecimal byte runs of three or more bytes, or post-link writes/patches. Register pseudovariables such as `_AX` remain ordinary Borland C source expressions from the reconstruction.

## Rebuild and verification

Run from `/home/retroreverse/agent/dedos/reconstructions/distant-places-decomp`:

```sh
python3 build/whole-dll/run.py
python3 build/whole-dll/compare.py
cmp -s /home/retroreverse/agent/dedos/research/wg2-dos-harness/modules/CXO-LORD-d2253921/CXO-LORD.DLL build/whole-dll/CXO-LORD.DLL
python3 build/whole-dll/audit_sources.py
python3 -m unittest discover -s build/whole-dll -p test_audit_sources.py -v
sha256sum build/whole-dll/CXO-LORD.DLL
```

Toolchain: Python 3, headless `dosbox-staging`, Borland C++ 4.52, TLINK 7.00, original Phar Lap startup objects/headers, Worldgroup 2 import libraries and Borland MATHH.LIB. Existing toolchain mount paths are recorded explicitly in run.py. No source outside this directory was edited, and no commits or pushes were made.

`run.py` now deletes generated C/H units, application objects, the link status and the output DLL before rebuilding. It materializes typed data, generates code, runs the source audit, compiles/links, and enforces literal identity. RUN.BAT checks each compiler exit status before linking. SDK assets remain external dependencies and have not been copied or committed.

## Generator ownership and naming

* `materialize_data.py` emits APPHEAD.C, DATA.C and RECORDS.H from the read-only reference and recovered maps.
* `records.py` owns packed field types, relative offset annotations, contiguous layout checks, size assertions and **84 compile-time field-offset assertions**.
* `prepare.py` retains original relocation-aware alias handling, then calls `humanize.py`.
* `humanize.py` applies the reviewed `human_names.json` manifest, structured control flow and author-voice comments. Every full build regenerates the humanized units.
* `human_names.json` contains all 63 NE function addresses/purposes and the canonical name translations. It is a build input, not an automatically refreshed guess.

Canonical function and field names were checked against the read-only sibling NT whole-DLL tree, particularly its function sources, RECORDS.H, STRING_NAMES.H and DATA_STRINGS.C. DOS-specific filenames are preserved literally. `_storage`, `_view`, `_script_view` and `_command_view` suffixes distinguish coincident recovered names with different C types or macro lifetimes; collapsing these aliases would change the source's type/preprocessor behavior. Published LORD player fields that neither DLL accesses remain explicitly marked “not referenced” in records.py and RECORDS.H; their provenance is attribution, not a newly proven game behavior.

## Counts

Counts cover the nine live generated C/H units, excluding historical experiments. The original prompt's approximate goto count included a different file inventory. Identifier counts below use C tokens, excluding comments and string literals; the initial text search included one incidental word “unknown” in a comment.

| Placeholder category | Occurrences before → after | Distinct before → after |
| --- | ---: | ---: |
| data | 528 → 0 | 118 → 0 |
| sub | 230 → 0 | 35 → 0 |
| d | 672 → 0 | 124 → 0 |
| p02_aliases | 392 → 0 | 87 → 0 |
| unreferenced | 1 → 0 | 1 → 0 |
| unknown | 2 → 0 | 2 → 0 |
| Other requested categories (`s_*`, `g_*`, `loc_*`, `lab_*`, argument/local/padding placeholders) | 0 → 0 | 0 → 0 |
| **Total (including additional part-02 address aliases)** | **1,825 → 0** | **367 → 0** |

Requested categories alone: 1,433 occurrences / 280 distinct identifiers → zero; the additional part-02 aliases account for 392 occurrences / 87 distinct identifiers.

* Gotos: **58 → 4**; every remaining goto has an adjacent **`/* (sic) ... */`** explanation.
* Function purpose/address comments: **0 → 63**, one for every recovered function, ending with its NE `02:OOOO` address.
* Relative `+0xNN` struct member annotations: **109** across the packed records, module interface, utility view, position words, daily record and stream-flags view.
* Packed record field-offset assertions: **84**; packed record size assertions: **3**.

The dispatcher uses a single-pass block with structured breaks to retain its shared AX=1 exit. The external-module scan uses structured loops. Common reward finalizers and script exits are now structured returns; Borland coalesces them back into the identical code. The four retained branches cover replacement restart/shared writeback, zero-wait entry to the script-open block, and the cross-guard script loop edge.

Rejected code-generation trials (all reverted in the final transform): replacing shared dispatcher branches with direct `return 1` enlarged application code by 128 bytes; a conventional if/else external scan enlarged it by two bytes (the final single-pass form matches); a structured script do-while enlarged it by six bytes. The corresponding exploratory DLL hashes were f83290309604751107a085cfc081e9becd9e7021bf09b6197909fa12bb18c071, cd4600581a1bca20715b78c70dcd8431e31583a083d7e3d2b00bd11079f04617 and 258f929282d0d99c29100fee9682b20eb168070ed826b738f44c8ab087fda9ee. Only the reference-matching build remains as the active output.

## Pruning

**283 files removed**, with exact paths and the checked dependency-root inventory in `pruned-files.json`. None was referenced by the retained build/verification inputs.

| Category | Files |
| --- | ---: |
| Per-function C/OBJ/LOG experiments | 226 |
| PRE-* snapshots | 17 |
| Alternate linker/build configurations | 17 |
| Obsolete generator/experiment scripts | 4 |
| Experimental stubs, maps, DLLs and logs | 19 |

This includes the historical PRE-TYPED/PRE-C0FIRST material, alternate BUILD/RUN/FLAGS files, CAND.MAP, the before-group DEF, experiment.log and obsolete split/function builds. REPORT.md now points here. Current generated sources, active response/configuration files, current DLL/map/objects, runtime directories and verification evidence remain.

## Verification and permanent gap closure

The old comparison command printed differences but exited successfully even for mismatches; stale objects could also survive compiler failures, and no automated readability audit existed. These were verification blindspots rather than game-behavior changes. The pipeline now fails closed on compiler failures, stale output, source regressions, invalid/truncated images and any whole-file difference, including extra trailing bytes.

`audit_sources.py` scans every C/H file in this directory, rejects unexpected units and placeholder identifiers, checks all 63 function definitions and exact address comments, requires documented goto exceptions and struct annotations, and rejects assembly/emit escapes and raw hex byte runs. `test_audit_sources.py` has **7 passing tests**, with mutation cases covering every placeholder family, literal/comment handling, lost function/field documentation, added functions/stale units, undocumented gotos, machine-code escapes, appended/truncated files, application-code corruption and relocation/gap corruption. Tests mutate in memory and never modify the reference or candidate DLL.

Final observed results are recorded in `verification-results.json`, `source-audit.json`, and the corresponding command logs:

* `clean_rebuild`: exit **0**.
* `compare`: exit **0**.
* `cmp`: exit **0**.
* `source_audit`: exit **0**.
* `audit_tests`: exit **0**.

All segment and literal-file differences: **zero**. Final SHA-256 matches the reference above.

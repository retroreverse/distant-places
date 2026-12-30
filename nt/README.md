# Distant Places NT whole-DLL build

Run `python3 -B build_exact.py` from this directory for a full clean rebuild with
BCC32 5.0 and TLINK32. It regenerates initialized data, audits the maintained C,
runs the source-gate mutation tests, compiles, links under the original clock,
and verifies the complete unpatched DLL with `cmp -s` and a pinned SHA-256.

The exact output is `cwd_lord.DLL`, 45,056 bytes, SHA-256
`9958716608c0626cc39e9bc448db26c849f2670b6f25014f3512be478ac927f8`.
See [HANDOFF.md](HANDOFF.md) for the naming inventory, compiler constraints,
retained shared control-flow edges, field layouts, and final verification.

`ALLDATA_TYPED.C` includes the maintained named C through `ALL.C`.
`make_initialized_data.py` regenerates only `DATA_PREFIX.C` and `DATA_STRINGS.C`;
its function pointer and string naming survive a clean rebuild.
`humanized-functions.json` records every function's original address.

`verify_sources.py` and `test_verify_sources.py` enforce the source standard;
`verify_exact.py` writes `exact-result.json`. Reports contain no registration
tables or proprietary string contents. Wine prefixes are scoped to this
build directory and disable winemenubuilder.

The older response files, logs, and candidate images are historical link trials.
`rebuild.py` has been retired because regenerating C from upstream erases the
maintained names. `ALLDATA_ARRAY.C` is an unused non-exact storage-layout trial.
The existing `pre-naming-2026-12-22.tar.gz` archive retains provenance for the
previous data-typing pass; it is not an input to the exact build.

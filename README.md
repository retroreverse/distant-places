# Distant Places (`CXO-LORD.DLL`)

Unified MajorBBS / Worldgroup source repository (DOS + NT + support utilities).

## Status Summary

| Field | Value |
|---|---|
| **Module / Game** | Distant Places |
| **DLL / Binary ID(s)** | `CXO-LORD.DLL` |
| **Version(s)** | 1.2d (DOS; 1.2c variant) / NT |
| **DOS Platform** | Yes (BC++ 3.1/4.52 NE16) |
| **NT Platform** | Yes (BC++ 5.0 PE32) |
| **DOS Byte-Exact** | Whole-DLL Exact (`cmp -s` exit 0) |
| **NT Byte-Exact** | Whole-DLL Exact (`cwd_lord.DLL`, `cmp -s` exit 0) |
| **Humanization** | Full (Paladine-polished) |
| **Source Unification** | DOS 1.2d (`dos/`) + NT (`nt/`, Paladine whole-DLL byte-exact) |
| **Support Utilities** | None |

## Build & Verification

```bash
python3 build.py                 # build & verify all targets (DOS, NT, utils)
python3 build.py --target dos    # DOS only (or BUILD_TARGET=dos)
python3 build.py --target nt     # NT only  (or BUILD_TARGET=nt)
python3 build.py --target utils  # support utilities only
```

Original per-target handoff and recovery notes are preserved in `dos/`, `nt/`, `utils/`, or `docs/`.

## Known Original Bugs & DOS/NT Divergences (For Future Light-Patch Pass)

> Kept verbatim in this repository to preserve byte-exactness (`cmp -s` exit 0). Planned for cleanup in a future light-patch branch.

- **Obsidian DOS vs. NT Audit Findings (P0/P1/P2):**
  - **P1 (DOS `F1`, fixed in NT):** 16-bit player-record seek offset wraps at index 278 (corrupting file).
  - **P1 (Shared `S1`/`S2`/`S9`):** Per-user VDA transfer exceeds allocation by 3 bytes; stale `IGMLIST.DAT` registration triples accumulate; zero-divisor/remainder paths.
  - **NT regression:** Signedness bug can reset daily quotas on high-bit date stamps.
- **Preserved original bugs / `(sic)` quirks:**
  - `PART01.C`: /* (sic) Restart crosses the nested copy loops; keep the direct backward branch to their shared initialization. */
  - `PART01.C`: /* (sic) Single-character matches enter the shared writeback block inside the longer-match branch; duplicating that block changes BC 4.52 co
  - `PART01.C`: /* (sic) Empty callback retains the original register references. */
  - `PART02.C`: /* (sic) Zero wait skips the clock call and state reset, entering the shared open block inside the elapsed-wait branch. */
  - `PART02.C`: /* (sic) Returning the void call prevents BC from merging distinct callback exits. */
  - `PART02.C`: /* (sic) Keep the backward edge into the wait block; a structured do-while adds six application-code bytes with BC 4.52 -Ob. */
- **256-Line DOS Testing (`node-cap-retest`):** Scales cleanly to 256/256 concurrent addon entries.

## Release Notes (Patched / Dual-Platform)

See [`RELEASE_NOTES.md`](./RELEASE_NOTES.md) for the full sysop changelog, bug fixes, and DOS/NT design choices.
- **DOS 16-bit Player File Seek Wrap (`F1`):** Fixed `write_record()` and `read_record()` in `dos/src/part01.c` to compute `(long)size * (long)index` instead of 16-bit `unsigned`, preventing player file corruption once player index reaches 278 (`278 * 236 = 65,608 > 65,535`).

## Preservation & Rights Disclaimer

I claim **no ownership, copyright, or rights of any kind** over this software or this reconstructed source code. All rights remain with the original author(s) and rights holder(s).

This full decompilation is shared solely for historical preservation, education, bug fixing, and keeping decades-old software running on modern systems where the original source code is no longer publicly available. With modern LLMs, anyone can already decompile legacy binaries like this on their own—by sharing the finished reconstruction, I hope to save others from repeating the exact same compute-heavy experiments, wasting time, money, and electricity, and driving up power and GPU prices for everyone else.

- **If you are the original rights holder and lost your source code:** You are completely free to take this reconstruction and make it your own.
- **If you are the original rights holder and do not want this code hosted here:** Please contact me and I will gladly remove the reconstructed source code right away. If removed, I will replace it with a deterministic decompiler and script pipeline so that anyone who already owns an original binary can regenerate the code locally without needing an LLM—avoiding the wasted power, money, time, and hardware/energy cost of repeating the work.

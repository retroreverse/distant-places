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

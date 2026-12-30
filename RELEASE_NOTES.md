# Release Notes — Distant Places v1.2d-fixed (DOS + NT)

## What's Fixed / New in This Release

- **DOS 16-bit Player File Seek Wrap (`F1`):** Fixed `write_record()` and `read_record()` in `dos/src/part01.c` to compute `(long)size * (long)index` instead of 16-bit `unsigned`, preventing player file corruption once player index reaches 278 (`278 * 236 = 65,608 > 65,535`).

## DOS vs NT Behavioral & Compatibility Choices

- Brought DOS 16-bit seek arithmetic in line with NT 32-bit seek arithmetic without changing on-disk 236-byte record layout.

## Sysop Installation

1. Back up your existing module `.DLL`, `.MSG`/`.MCV`, and `.DAT` files.
2. Unzip the matching release package (`*-dos.zip` for MajorBBS 6.2 / Worldgroup 2 DOS, or `*-nt.zip` for Worldgroup 3.x NT) into your BBS server directory.
3. Run `CNF` / Worldgroup Configuration to verify module options and restart the BBS.
4. To reproduce the original unmodified shipping binary, check out the frozen `byte-exact` tag/branch in this Git repository.

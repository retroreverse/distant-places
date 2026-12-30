/* Trial build: the whole module with its BSS as one struct object. */
/* It is not byte-exact and build_exact.py does not use it; ALLDATA_TYPED.C is */
/* the exact translation unit. */
#define DP_SINGLE_ALLOCATION
#include "DATA_PREFIX.C"
struct game_storage game_storage;
#include "ALL.C"
#include "DATA_STRINGS.C"

/* Native initialized module prefix; pointer cells remain link relocations. */
#include "nt.h"
extern short game_input(void);
extern void continue_script(void), idle_callback(void);
struct module_settings module_settings = {
    nt_strings, /* version */
    15, /* maximum_needs */
    0, /* script_count */
    6, /* lines_per_pass */
    18, /* minimum_age */
    10, /* trips_per_day */
    0, /* registered */
    {
        "", /* descrp */
        0, /* lonrou */
        (int (*)(void))game_input, /* sttrou */
        continue_script, /* stsrou */
        0, /* injrou */
        0, /* lofrou */
        0, /* huprou */
        0, /* mcurou */
        0, /* dlarou */
        idle_callback /* finrou */
    }
};

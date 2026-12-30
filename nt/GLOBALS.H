/* Module data shared by the function sources.  BCC32 allocates the BSS in the */
/* order of these first declarations, so they follow the target addresses.    */
#ifndef DP_NT_GLOBALS_H
#define DP_NT_GLOBALS_H
#include "RECORDS.H"
#include "STRING_NAMES.H"
extern char nt_strings[];
extern struct module_settings module_settings;
#ifdef DP_SINGLE_ALLOCATION
#include "GAME_STORAGE.H"
#else
extern long *time_result;
extern char scratch[275], work[275], second_scratch[275], third_scratch[275];
extern char fourth_scratch[275];
extern short line_status;
extern char *trimmed;
extern char registration_code_1[80], registration_code_2[80], registration_code_3[80];
extern char system_registration[10], sysop_key[20];
extern char *utility_output, *datetime_output, *line_result, *interpolated;
extern int player_bytes, session_bytes, record_size;
extern short lines_this_pass, module_state, unreferenced_counters[4];
extern FILE *config_file;
extern struct player_record player;
extern struct session_record session;
extern struct game_daily_record daily_record;
#endif
#endif

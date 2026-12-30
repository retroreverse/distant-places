/* The BSS_TYPED.C objects as one allocation, for the ALLDATA_ARRAY.C trial. */
#ifndef DP_NT_GAME_STORAGE_H
#define DP_NT_GAME_STORAGE_H
struct game_storage
{
#include "BSS_TYPED.C"
};
typedef char game_storage_size_check[sizeof(struct game_storage) == 2428 ? 1 : -1];
extern struct game_storage game_storage;
#define time_result game_storage.time_result
#define scratch game_storage.scratch
#define work game_storage.work
#define second_scratch game_storage.second_scratch
#define third_scratch game_storage.third_scratch
#define fourth_scratch game_storage.fourth_scratch
#define line_status game_storage.line_status
#define trimmed game_storage.trimmed
#define registration_code_1 game_storage.registration_code_1
#define registration_code_2 game_storage.registration_code_2
#define registration_code_3 game_storage.registration_code_3
#define system_registration game_storage.system_registration
#define sysop_key game_storage.sysop_key
#define utility_output game_storage.utility_output
#define datetime_output game_storage.datetime_output
#define line_result game_storage.line_result
#define interpolated game_storage.interpolated
#define player_bytes game_storage.player_bytes
#define session_bytes game_storage.session_bytes
#define record_size game_storage.record_size
#define lines_this_pass game_storage.lines_this_pass
#define module_state game_storage.module_state
#define unreferenced_counters game_storage.unreferenced_counters
#define player game_storage.player
#define session game_storage.session
#define daily_record game_storage.daily_record
#define config_file game_storage.config_file
#endif

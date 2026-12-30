
#define btuinj_call_1 btuinj
#define btuinj_call_2 btuinj
#define btuinj_call_3 btuinj
#define btuinj_call_4 btuinj
#define btuinj_call_5 btuinj
#define btuinj_call_6 btuinj
#define btuinj_call_7 btuinj
#define clrmlt_call_1 clrmlt
#define clrmlt_call_10 clrmlt
#define clrmlt_call_11 clrmlt
#define clrmlt_call_12 clrmlt
#define clrmlt_call_13 clrmlt
#define clrmlt_call_14 clrmlt
#define clrmlt_call_15 clrmlt
#define clrmlt_call_16 clrmlt
#define clrmlt_call_17 clrmlt
#define clrmlt_call_18 clrmlt
#define clrmlt_call_19 clrmlt
#define clrmlt_call_2 clrmlt
#define clrmlt_call_20 clrmlt
#define clrmlt_call_21 clrmlt
#define clrmlt_call_22 clrmlt
#define clrmlt_call_23 clrmlt
#define clrmlt_call_24 clrmlt
#define clrmlt_call_25 clrmlt
#define clrmlt_call_26 clrmlt
#define clrmlt_call_27 clrmlt
#define clrmlt_call_28 clrmlt
#define clrmlt_call_29 clrmlt
#define clrmlt_call_3 clrmlt
#define clrmlt_call_30 clrmlt
#define clrmlt_call_31 clrmlt
#define clrmlt_call_32 clrmlt
#define clrmlt_call_4 clrmlt
#define clrmlt_call_5 clrmlt
#define clrmlt_call_6 clrmlt
#define clrmlt_call_7 clrmlt
#define clrmlt_call_8 clrmlt
#define clrmlt_call_9 clrmlt
#define imported_argc margc
#define imported_argv margv
#define imported_input input
#define imported_registration bturno
#define imported_user usrptr
#define imported_user_number usrnum
#define outprf_call_1 outprf
#define outprf_call_10 outprf
#define outprf_call_11 outprf
#define outprf_call_12 outprf
#define outprf_call_13 outprf
#define outprf_call_14 outprf
#define outprf_call_15 outprf
#define outprf_call_16 outprf
#define outprf_call_17 outprf
#define outprf_call_18 outprf
#define outprf_call_19 outprf
#define outprf_call_2 outprf
#define outprf_call_20 outprf
#define outprf_call_21 outprf
#define outprf_call_22 outprf
#define outprf_call_23 outprf
#define outprf_call_24 outprf
#define outprf_call_25 outprf
#define outprf_call_26 outprf
#define outprf_call_27 outprf
#define outprf_call_28 outprf
#define outprf_call_29 outprf
#define outprf_call_3 outprf
#define outprf_call_30 outprf
#define outprf_call_4 outprf
#define outprf_call_5 outprf
#define outprf_call_6 outprf
#define outprf_call_7 outprf
#define outprf_call_8 outprf
#define outprf_call_9 outprf
#define usrptr sdk_usrptr
#define usrnum sdk_usrnum
#define vdaptr sdk_vdaptr
#define status sdk_status
#define usaptr sdk_usaptr
#define margc sdk_margc
#define margv sdk_margv
#define input sdk_input
#define bturno sdk_bturno
#include "common.h"
#undef usrptr
#undef usrnum
#undef vdaptr
#undef status
#undef usaptr
#undef margc
#undef margv
#undef input
#undef bturno
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>
#include <time.h>

extern struct position_words { unsigned low; /* +0x00 */ unsigned high; /* +0x02 */ } source_position, destination_position;
void far save_session_state(void);
void far save_session_state(void);
void far save_player_record(void);
void far load_session_state(void);
void far save_player_record(void);
void far save_session_state(void);
void far print_command_prompt(void);
void far outprf_call_1(int);
void far clrmlt_call_1(void);
void far reset_script_variables(void);
void far save_session_state(void);
void far start_script(char far *, char far *, int);
void far show_player_statistics(void);
void far outprf_call_2(int);
void far clrmlt_call_2(void);
void far save_player_record(void);
void far show_sysop_settings(void);
void far outprf_call_3(int);
void far clrmlt_call_3(void);
void far print_expanded(char far *);
void far print_expanded(char far *);
void far print_expanded(char far *);
void far print_command_prompt(void);
void far outprf_call_4(int);
void far clrmlt_call_4(void);
void far reset_script_variables(void);
void far save_session_state(void);
void far start_script(char far *, char far *, int);
void far print_expanded(char far *);
void far print_command_prompt(void);
void far outprf_call_5(int);
void far clrmlt_call_5(void);
void far print_command_prompt(void);
void far outprf_call_6(int);
void far clrmlt_call_6(void);
void far show_sysop_settings(void);
void far outprf_call_7(int);
void far clrmlt_call_7(void);
void far save_sysop_settings(void);
void far save_player_record(void);
void far load_sysop_settings(void);
char far * far registration_checksum(char far *, int, int, int);
char far * far registration_checksum(char far *, int, int, int);
void far save_player_record(void);
void far print_command_prompt(void);
void far outprf_call_8(int);
void far clrmlt_call_8(void);
void far print_command_prompt(void);
void far outprf_call_9(int);
void far clrmlt_call_9(void);
void far print_command_prompt(void);
void far outprf_call_10(int);
void far clrmlt_call_10(void);
void far print_command_prompt(void);
void far outprf_call_11(int);
void far clrmlt_call_11(void);
void far print_command_prompt(void);
void far outprf_call_12(int);
void far clrmlt_call_12(void);
void far print_expanded(char far *);
void far print_command_prompt(void);
void far outprf_call_13(int);
void far clrmlt_call_13(void);
void far show_sysop_settings(void);
void far outprf_call_14(int);
void far clrmlt_call_14(void);
void far show_sysop_settings(void);
void far outprf_call_15(int);
void far clrmlt_call_15(void);
void far show_sysop_settings(void);
void far outprf_call_16(int);
void far clrmlt_call_16(void);
void far show_sysop_settings(void);
void far outprf_call_17(int);
void far clrmlt_call_17(void);
void far show_sysop_settings(void);
void far outprf_call_18(int);
void far clrmlt_call_18(void);
void far show_sysop_settings(void);
void far outprf_call_19(int);
void far clrmlt_call_19(void);
void far show_sysop_settings(void);
void far outprf_call_20(int);
void far clrmlt_call_20(void);
void far show_sysop_settings(void);
void far outprf_call_21(int);
void far clrmlt_call_21(void);
void far show_sysop_settings(void);
void far outprf_call_22(int);
void far clrmlt_call_22(void);
void far show_sysop_settings(void);
void far outprf_call_23(int);
void far clrmlt_call_23(void);
void far save_player_record(void);
void far print_command_prompt(void);
void far outprf_call_24(int);
void far clrmlt_call_24(void);
void far show_player_statistics(void);
void far outprf_call_25(int);
void far clrmlt_call_25(void);
void far save_session_state(void);
void far save_session_state(void);
void far save_session_state(void);
void far print_expanded(char far *);
void far print_command_prompt(void);
void far outprf_call_26(int);
void far clrmlt_call_26(void);
void far load_session_state(void);
void far clrmlt_call_27(void);
void far print_expanded(char far *);
void far outprf_call_27(int);
void far clrmlt_call_28(void);
void far save_session_state(void);
void far load_session_state(void);
void far clrmlt_call_29(void);
void far print_expanded(char far *);
void far save_session_state(void);
void far print_expanded(char far *);
void far save_session_state(void);
void far outprf_call_28(int);
void far clrmlt_call_30(void);
void far outprf_call_29(int);
void far clrmlt_call_31(void);
void far outprf_call_30(int);
void far clrmlt_call_32(void);

extern int far imported_argc;
extern char far * far imported_argv[];
extern char far imported_input[];
extern int ss_record_number_view;
extern char player_info_path_format_storage[];
extern char external_mode_view[];
extern char player_info_missing_storage[];
extern char direct_run_message_storage[];
extern char igm_manager_message_storage[];
extern char ss_external_key_view[];
extern char newline_text_storage[];
extern char empty_text_storage[];
extern char player_file_format_storage[];
extern char pl_name_len_view[];
extern char ss_player_name_view[];
extern char pl_name_view[];
extern char ss_record_path_view[];
extern char default_save_path_storage[];
extern char lord_module_1_storage[];
extern char lord_module_2_storage[];
extern char lord_module_3_storage[];
void DP_ENTRY save_session_state(void);
void DP_ENTRY save_player_record(void);
void DP_ENTRY load_session_state(void);
extern long ss_destination_position_view;
extern long ss_source_position_view;
extern char ss_file_name_view[];
void DP_ENTRY print_command_prompt(void);
extern char choice_quit_storage[];
extern char choice_return_storage[];
extern char choice_exit_storage[];
extern char choice_info_storage[];
void DP_ENTRY reset_script_variables(void);
void DP_ENTRY start_script(char far *a, char far *b, int c);
extern char info_script_path_storage[];
extern char menu_alignment_zeroes[];
extern char choice_stats_storage[];
void DP_ENTRY show_player_statistics(void);
extern char choice_redisplay_storage[];
extern char choice_sysop_storage[];
void DP_ENTRY show_sysop_settings(void);
extern char no_trips_message_storage[];
extern char register_message_1_storage[];
extern char register_message_2_storage[];
extern char script_index_error_storage[];
extern char script_path_format_storage[];
extern char invalid_option_message_storage[];
extern char choice_abandon_storage[];
extern char choice_1_storage[];
extern char choice_2_storage[];
extern char choice_3_storage[];
extern char choice_4_storage[];
extern char choice_5_storage[];
extern long ss_choice_limit_view;
extern char choice_format_storage[];
extern char ss_command_result_view[];
extern int ss_result_ready_view;
extern char ss_names_1_view[];
extern char erase_line_text_storage[];
extern char script_halted_message_storage[];
extern int ss_saved_substt_view;


#ifndef DP_COMBINED_BUILD
extern char module_interface_view[];
#endif
extern char module_mdf_path_storage[];
extern int module_state_storage;
extern char module_title_line_storage[];
extern char external_path_view[];
extern char decimal_line_format_storage[];
extern char module_banner_storage[];
extern char far * line_result_view;
extern char far * interpolated_storage;
extern int script_count_storage;
extern int player_bytes_storage;
extern int session_bytes_storage;
extern int record_size_view;
extern FILE * config_file_view;
extern char config_path_storage[];
extern char registration_code_1_storage[];
extern char unregistered_name_storage[];
extern char registration_code_2_storage[];
extern char default_registration_code_storage[];
extern char registration_code_3_storage[];
extern char sysop_key_storage[];
extern char default_sysop_key_storage[];
extern int trips_per_day_storage;
void DP_ENTRY save_sysop_settings(void);
void DP_ENTRY load_sysop_settings(void);
extern char system_registration_storage[];
extern int registered_storage;
char far * DP_ENTRY registration_checksum(char far *text, int a, int b, int c);
extern char work_view[];
extern char second_scratch_storage[];
extern char save_file_1_storage[];
extern char save_file_1_error_storage[];
extern char save_file_2_storage[];
extern char save_file_2_error_storage[];
extern char save_file_3_storage[];
extern char save_file_3_error_storage[];
extern char installed_message_storage[];
extern char installed_detail_storage[];
extern char far imported_registration[];
int DP_ENTRY load_configuration(void);
extern char initial_file_storage[];
extern char mode_write_text_storage[];
extern char menu_create_error_storage[];
extern char script_index_path_storage[];
extern char script_index_create_error_storage[];
extern char script_search_pattern_storage[];
extern char empty_configuration_storage[];
extern char script_relative_path_format_storage[];
extern char mode_read_text_storage[];
extern char script_signature_storage[];
extern char string_line_format_storage[];
extern char menu_header_storage[];
extern char menu_label_line_storage[];
extern char menu_title_storage[];
extern char menu_version_line_storage[];
extern char menu_rule_storage[];
extern char menu_intro_1_storage[];
extern char menu_intro_2_storage[];
extern char menu_help_storage[];
extern char menu_trips_used_storage[];
extern char menu_blank_line_storage[];
extern char menu_entry_format_storage[];
extern char string_format_storage[];
extern char menu_more_prompt_storage[];
extern char menu_halt_line_storage[];
extern char empty_menu_header_storage[];
extern char empty_menu_title_storage[];
extern char empty_menu_rule_storage[];
extern char empty_menu_message_storage[];
extern char empty_menu_exit_storage[];
extern char ansi_reset_storage[];
extern char ansi_blink_storage[];




extern char mode_read[], mode_write[], mode_append[], mode_update[];
extern char record_path[], empty_text[];
extern int record_size;
extern struct { int used; /* +0x00 */ int day; /* +0x02 */ } daily_record;



extern struct user * far imported_user;
extern int far imported_user_number;
extern char external_path[], external_mode[], external_key[], external_error[], external_missing[];

char far * DP_ENTRY expand_text(char far *text, int force);

extern char ansi_buffer[], ansi_empty[], ansi_end[], ansi_separator[];

void DP_ENTRY append_character(char far *text, char ch);
char far * DP_ENTRY copy_prefix(char far *dest, unsigned char count, char far *source);
int DP_ENTRY copy_length(char far *dest, char far *source);
int DP_ENTRY file_exists(char far *path);
void DP_ENTRY append_file(char far *text, char far *path);
void DP_ENTRY replace_text(char far *find, char far *replacement, char far *text);
void DP_ENTRY save_daily(int index);
void DP_ENTRY write_record(void far *record, char far *path, int index);
void DP_ENTRY read_record(void far *record, char far *path, int index);
void DP_ENTRY load_daily(int index);
int DP_ENTRY enter_external(void);
void far idle_callback(void);
void DP_ENTRY print_expanded(char far *text);
char far * DP_ENTRY ansi_sequence(int foreground, int background, int intensity);
int far color8(int input);
int far color16(int input);
char far * DP_ENTRY printable_text(char far *text);


extern char name4[], name5[], name6[], names[7][26], buffer[];
extern char far *line_result_storage;
extern FILE far *config_file_storage;
#define record_path ((char *)&session.ss_record_path)
#define empty_text ((char *)&empty_text_storage)
#define external_key ((char *)&session.ss_external_key)
#define external_path_view ((char *)&external_path)
#define line_result_view (*((char far **)&line_result_storage))
#define record_size_view (*((int *)&record_size))
#define config_file_view (*((FILE **)&config_file_storage))
#define work_view ((char *)&buffer)
#define second_scratch ((char *)&second_scratch_storage)
#define ss_record_number_view (*((int *)&session.ss_record_number))
#define external_mode_view ((char *)&external_mode)
#define ss_external_key_view ((char *)&session.ss_external_key)
#define pl_name_len_view ((char *)&player.pl_name_len)
#define ss_player_name_view ((char *)&session.ss_player_name)
#define pl_name_view ((char *)&player.pl_name)
#define ss_record_path_view ((char *)&session.ss_record_path)
#define ss_destination_position_view (*((long *)&session.ss_destination_position))
#define ss_source_position_view (*((long *)&session.ss_source_position))
#define ss_file_name_view ((char *)&session.ss_file_name)
#define ss_choice_limit_view (*((long *)&session.ss_choice_limit))
#define ss_command_result_view ((char *)&session.ss_command_result)
#define ss_result_ready_view (*((int *)&session.ss_result_ready))
#define ss_names_1_view ((char *)&session.ss_names[1])
#define ss_saved_substt_view (*((int *)&session.ss_saved_substt))
#define source_position (*((struct position_words *)&session.ss_source_position))
#define destination_position (*((struct position_words *)&session.ss_destination_position))
/*
 * Append one character and restore the string terminator.
 * Original address: 02:0000.
 */
void DP_ENTRY append_character(char far *text, char ch)
{
    DP_PRESERVE_REGISTERS;
    _DX = strlen(text);
    text[_DX] = ch;
    _BX = _DX;
    _ES = FP_SEG(text);
    _BX += FP_OFF(text);
    *(char far *)MK_FP(_ES, _BX + 1) = 0;
}

/*
 * Copy the length-prefixed LORD name into a C string.
 * Original address: 02:0038.
 */
char far * DP_ENTRY copy_prefix(char far *dest, unsigned char count, char far *source)
{
    DP_PRESERVE_REGISTERS;
    strcpy(dest, source);
    dest[count] = 0;
    return dest;
}

/*
 * Copy a string and return its length as a game integer.
 * Original address: 02:0070.
 */
int DP_ENTRY copy_length(char far *dest, char far *source)
{
    DP_PRESERVE_REGISTERS;
    strcpy(dest, source);
    return strlen(source);
}

/*
 * Probe a file without keeping its stream open.
 * Original address: 02:00A2.
 */
int DP_ENTRY file_exists(char far *path)
{
    FILE *file;
    DP_PRESERVE_REGISTERS;
    file = fopen(path, mode_read);
    if (file == NULL) return 0;
    fclose(file);
    return 1;
}

/*
 * Append text to the requested file.
 * Original address: 02:00E8.
 */
void DP_ENTRY append_file(char far *text, char far *path)
{
    FILE *file;
    DP_PRESERVE_REGISTERS;
    if (strlen(text) >= 1) {
        if (file_exists(path) == 0) file = fopen(path, mode_write);
        else file = fopen(path, mode_append);
        fwrite(text, strlen(text), 1, file);
        fclose(file);
    }
}

/*
 * Replace case-insensitive matches, restarting after each replacement.
 * Original address: 02:016E.
 */
void DP_ENTRY replace_text(char far *find, char far *replacement, char far *text)
{
    DP_PRESERVE_REGISTERS;
    int i, j, matched;
    char result[500], upper_find[200], upper_text[500];
restart:
    strcpy(result, empty_text);
    strcpy(upper_text, text);
    strcpy(upper_find, find);
    strupr(upper_text);
    strupr(upper_find);
    if (strstr(upper_text, upper_find)) {
        matched = -1;
        strcpy(result, empty_text);
        for (i = 0; (unsigned)i < strlen(text); i++) {
            if (matched > -1) {
                if (toupper((unsigned char)text[i]) == toupper((unsigned char)find[matched])) {
                    if (strlen(find) == matched + 1) {
replace_match:
                        i = i - strlen(find);
                        i++;
                        for (j = 0; j < i; j++) {
                            _AL = text[j];
                            *(char _ss *)((unsigned)result + j) = _AL;
                        }
                        for (j = 0; (unsigned)j < strlen(replacement); j++)
                            result[i + j] = replacement[j];
                        result[strlen(replacement) + i] = 0;
                        for (j = 0; (unsigned)j < strlen(text) - i - strlen(find); j++)
                            *(result + strlen(replacement) + i + j) = *((char far *)MK_FP(FP_SEG(text), strlen(find) + i + j) + FP_OFF(text));
                        result[strlen(text) - strlen(find) + strlen(replacement)] = 0;
                        strcpy(text, result);
                        goto restart; /* (sic) Restart crosses the nested copy loops; keep the direct backward branch to their shared initialization. */
                    }
                    matched++;
                } else matched = -1;
            }
            if (matched == -1) {
                if (toupper((unsigned char)text[i]) == toupper((unsigned char)find[0])) {
                    if ((unsigned char)text[i] < 'a') replacement[0] = toupper((unsigned char)replacement[0]);
                    matched = 1;
                    if (strlen(find) == 1) goto replace_match; /* (sic) Single-character matches enter the shared writeback block inside the longer-match branch; duplicating that block changes BC 4.52 code layout. */
                }
            }
        }
    }
}

/*
 * Store this player's daily trip count and date.
 * Original address: 02:0441.
 */
void DP_ENTRY save_daily(int index)
{
    FILE *file;
    long position;
    DP_PRESERVE_REGISTERS;
    if (file_exists(record_path)) {
        file = fopen(record_path, mode_update);
        position = (unsigned)(record_size * index);
        fseek(file, (unsigned)position, 0);
        fwrite(&daily_record, record_size, 1, file);
        fclose(file);
    }
}

/*
 * Write one LORD player or daily record at its indexed position.
 * Original address: 02:04C0.
 */
void DP_ENTRY write_record(void far *record, char far *path, int index)
{
    FILE *file;
    int size;
    long position;
    DP_PRESERVE_REGISTERS;
    if (file_exists(path)) {
        file = fopen(path, mode_update);
        size = 236;
        _AX = 236;
        position = (unsigned)(_AX * index);
        fseek(file, (unsigned)position, 0);
        fwrite(record, size, 1, file);
        fclose(file);
    }
}

/*
 * Read one LORD player or daily record at its indexed position.
 * Original address: 02:0549.
 */
void DP_ENTRY read_record(void far *record, char far *path, int index)
{
    FILE *file;
    int size;
    long position;
    DP_PRESERVE_REGISTERS;
    if (file_exists(path)) {
        file = fopen(path, mode_read);
        size = 236;
        _AX = 236;
        position = (unsigned)(_AX * index);
        fseek(file, (unsigned)position, 0);
        fread(record, size, 1, file);
        fclose(file);
    }
}

/*
 * Load the daily record and reset trips when the host date has advanced.
 * Original address: 02:05D2.
 */
void DP_ENTRY load_daily(int index)
{
    FILE *file;
    long position;
    DP_PRESERVE_REGISTERS;
    if (file_exists(record_path)) {
        file = fopen(record_path, mode_read);
        position = (unsigned)(record_size * index);
        fseek(file, (unsigned)position, 0);
        fread(&daily_record, record_size, 1, file);
        fclose(file);
        if (today() > daily_record.day) {
            daily_record.used = 0;
            daily_record.day = today();
            save_daily(index);
        }
    }
}

/*
 * Register the IGM and prepare its shared buffers and settings.
 * Original address: 02:0675.
 */
void DP_ENTRY initialize_igm(void)
{
    int i;
    char module_number[10];
    DP_PRESERVE_REGISTERS;
    stzcpy(module_interface_view, gmdnam(module_mdf_path_storage), 25);
    module_state_storage = register_module((struct module *)module_interface_view);
    srand((unsigned)time(NULL) | 1);
    append_file(module_title_line_storage, external_path_view);
    sprintf(module_number, decimal_line_format_storage, module_state_storage);
    append_file(module_number, external_path_view);
    append_file(module_banner_storage, external_path_view);
    utility_output = alcmem(1048);
    datetime_output = alcmem(275);
    line_result_view = alcmem(275);
    interpolated_storage = alcmem(275);
    script_count_storage = load_configuration();
    session_bytes_storage = 465;
    player_bytes_storage = 236;
    record_size_view = 4;
    _AX = 236;
    _AX += 465;
    dclvda(_AX + 1);
    if ((config_file_view = fopen(config_path_storage, mode_update)) == NULL) {
        strcpy(registration_code_1_storage, unregistered_name_storage);
        strcpy(registration_code_2_storage, default_registration_code_storage);
        strcpy(registration_code_3_storage, default_registration_code_storage);
        strcpy(sysop_key_storage, default_sysop_key_storage);
        trips_per_day_storage = 10;
        save_sysop_settings();
    }
    if (config_file_view != NULL) fclose(config_file_view);
    load_sysop_settings();
    system_registration_storage[0] = imported_registration[0];
    system_registration_storage[1] = imported_registration[1];
    system_registration_storage[2] = imported_registration[2];
    system_registration_storage[3] = imported_registration[3];
    system_registration_storage[4] = imported_registration[4];
    system_registration_storage[5] = imported_registration[5];
    system_registration_storage[6] = imported_registration[6];
    system_registration_storage[7] = imported_registration[7];
    system_registration_storage[8] = 0;
    registered_storage = 0;
    strcpy(work_view, registration_checksum(registration_code_1_storage, 2, 5, 13));
    strcpy(second_scratch_storage, registration_checksum(system_registration_storage, 2, 5, 13));
    if (sameas(registration_code_2_storage, work_view) && sameas(registration_code_3_storage, second_scratch_storage))
        registered_storage = rand() % 9999 + 1;
    if ((config_file_view = fopen(save_file_1_storage, mode_update)) == NULL) {
        if ((config_file_view = fopen(save_file_1_storage, mode_write)) == NULL) catastro(save_file_1_error_storage);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size_view, 1, config_file_view);
    }
    fclose(config_file_view);
    if ((config_file_view = fopen(save_file_2_storage, mode_update)) == NULL) {
        if ((config_file_view = fopen(save_file_2_storage, mode_write)) == NULL) catastro(save_file_2_error_storage);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size_view, 1, config_file_view);
    }
    fclose(config_file_view);
    if ((config_file_view = fopen(save_file_3_storage, mode_update)) == NULL) {
        if ((config_file_view = fopen(save_file_3_storage, mode_write)) == NULL) catastro(save_file_3_error_storage);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size_view, 1, config_file_view);
    }
    fclose(config_file_view);
    shocst(installed_message_storage, installed_detail_storage);
}

/*
 * Hand the player back to the calling LORD module.
 * Original address: 02:0A8A.
 */
int DP_ENTRY enter_external(void)
{
    DP_PRESERVE_REGISTERS;
    FILE *file;
    long destination;
    char line[500];
    file = fopen(external_path, external_mode);
    do {
        if (file == NULL) {
            prf(external_error);
            break;
        }
        while (fgets(line, 500, file)) {
        if (sameas(line, external_key)) {
            fgets(line, 500, file);
            destination = atol(line);
            imported_user->substt = 32000;
            imported_user->state = (int)destination;
            fclose(file);
            btuinj(imported_user_number, 3);
            return 1;
        }
        fgets(line, 500, file);
        fgets(line, 500, file);
        }
        fclose(file);
        prf(external_missing, external_key);
    } while (0);
    return 0;
}


#pragma option -Od
/*
 * Dispatch player input for scripts, menus, and sysop settings.
 * Original address: 02:0BC0.
 */
int DP_ENTRY game_input(void)
{
    FILE *file;
    int selection, i;
    char path[200], line[50], filename[12];
    DP_PRESERVE_REGISTERS;
    /* One pass shares the original AX = 1 exit across menu branches. */
    do {
        if (imported_user->substt == 0) {
            imported_user->substt = 1;
            sprintf(filename, player_info_path_format_storage, imported_user_number);
            file = fopen(filename, external_mode_view);
            if (file == NULL) {
                prf(player_info_missing_storage, filename);
                prf(direct_run_message_storage);
                prf(igm_manager_message_storage);
                _AX = 0;
                return _AX;
            }
            fgets(ss_external_key_view, 10, file);
            fgets(line, 50, file);
            ss_record_number_view = (int)atol(line);
            fclose(file);
            unlink(filename);
            strcpy(line, ss_external_key_view);
            replace_text(newline_text_storage, empty_text_storage, line);
            sprintf(path, player_file_format_storage, line);
            read_record(pl_name_len_view, path, ss_record_number_view);
            copy_prefix(ss_player_name_view, (_AX = (unsigned char)pl_name_len_view[0]), pl_name_view);
            strcpy(ss_record_path_view, default_save_path_storage);
            if (samein(lord_module_1_storage, ss_external_key_view)) strcpy(ss_record_path_view, save_file_1_storage);
            if (samein(lord_module_2_storage, ss_external_key_view)) strcpy(ss_record_path_view, save_file_2_storage);
            if (samein(lord_module_3_storage, ss_external_key_view)) strcpy(ss_record_path_view, save_file_3_storage);
            save_session_state();
            load_daily(ss_record_number_view);
            save_session_state();
            btumil(imported_user_number, 128);
            btuxnf(imported_user_number, 0, 19);
            save_player_record();
            break;
        }
        load_session_state();
        if (imported_user->substt == 10) {
            save_player_record();
            break;
        }
        if (imported_user->substt == 11) {
            _DX = source_position.high;
            _AX = source_position.low;
            destination_position.high = _DX;
            destination_position.low = _AX;
            save_session_state();
            btuinj_call_1(imported_user_number, 240);
            imported_user->substt = 4;
            break;
        }
        if (imported_user->substt == 1 && sameas(ss_file_name_view, initial_file_storage)) {
            if (imported_argc == 0) {
                print_command_prompt();
                outprf_call_1(imported_user_number);
                clrmlt_call_1();
                break;
            }
            if (sameas(imported_argv[0], choice_quit_storage) || sameas(imported_argv[0], choice_return_storage) || sameas(imported_argv[0], choice_exit_storage)) {
                _AX = enter_external();
                return _AX;
            }
            if (sameas(imported_argv[0], choice_info_storage)) {
                reset_script_variables();
                imported_user->substt = 7;
                save_session_state();
                save_daily(ss_record_number_view);
                start_script(info_script_path_storage, menu_alignment_zeroes, 1);
                break;
            }
            if (sameas(imported_argv[0], choice_stats_storage)) {
                show_player_statistics();
                outprf_call_2(imported_user_number);
                clrmlt_call_2();
                imported_user->substt = 10;
                break;
            }
            if (sameas(imported_argv[0], choice_redisplay_storage)) {
                save_player_record();
                break;
            }
            if (sameas(imported_argv[0], choice_sysop_storage) && haskey(sysop_key_storage)) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_3(imported_user_number);
                clrmlt_call_3();
                break;
            }
            selection = (int)atol(imported_argv[0]);
            if (selection >= 1 && selection <= script_count_storage) {
                if (daily_record.used >= trips_per_day_storage || (daily_record.used >= 2 && registered_storage == 0)) {
                    print_expanded(no_trips_message_storage);
                    if (registered_storage == 0 || strlen(registration_code_1_storage) < 5) {
                        print_expanded(register_message_1_storage);
                        print_expanded(register_message_2_storage);
                    }
                    print_command_prompt();
                    outprf_call_4(imported_user_number);
                    clrmlt_call_4();
                    break;
                }
                if ((config_file_view = fopen(script_index_path_storage, mode_read_text_storage)) == NULL) catastro(script_index_error_storage);
                for (i = 1; i <= selection; i++)
                    line_result_view = fgets(scratch, 250, config_file_view);
                strcpy(datetime_output, scratch);
                fclose(config_file_view);
                sprintf(second_scratch, script_path_format_storage, datetime_output);
                strcpy(second_scratch, printable_text(second_scratch));
                imported_user->substt = 7;
                reset_script_variables();
                daily_record.used++;
                save_session_state();
                save_daily(ss_record_number_view);
                start_script(second_scratch, empty_configuration_storage, 1);
                break;
            }
            print_expanded(invalid_option_message_storage);
            print_command_prompt();
            outprf_call_5(imported_user_number);
            clrmlt_call_5();
            break;
        }
        if (imported_user->substt == 9) {
            if (imported_argc == 0) {
                print_command_prompt();
                outprf_call_6(imported_user_number);
                clrmlt_call_6();
                break;
            }
            if (sameas(imported_argv[0], choice_redisplay_storage)) {
                show_sysop_settings();
                outprf_call_7(imported_user_number);
                clrmlt_call_7();
                break;
            }
            if (sameas(imported_argv[0], choice_exit_storage)) {
                save_sysop_settings();
                save_player_record();
                break;
            }
            if (sameas(imported_argv[0], choice_abandon_storage)) {
                load_sysop_settings();
                registered_storage = 0;
                strcpy(work_view, registration_checksum(registration_code_1_storage, 2, 5, 13));
                strcpy(second_scratch, registration_checksum(system_registration_storage, 2, 5, 13));
                if (sameas(registration_code_2_storage, work_view) && sameas(registration_code_3_storage, second_scratch))
                    registered_storage = rand() % 9999 + 1;
                save_player_record();
                break;
            }
            if (sameas(imported_argv[0], choice_1_storage)) {
                imported_user->substt = 21;
                print_command_prompt();
                outprf_call_8(imported_user_number);
                clrmlt_call_8();
                break;
            }
            if (sameas(imported_argv[0], choice_2_storage)) {
                imported_user->substt = 22;
                print_command_prompt();
                outprf_call_9(imported_user_number);
                clrmlt_call_9();
                break;
            }
            if (sameas(imported_argv[0], choice_3_storage)) {
                imported_user->substt = 23;
                print_command_prompt();
                outprf_call_10(imported_user_number);
                clrmlt_call_10();
                break;
            }
            if (sameas(imported_argv[0], choice_4_storage)) {
                imported_user->substt = 24;
                print_command_prompt();
                outprf_call_11(imported_user_number);
                clrmlt_call_11();
                break;
            }
            if (sameas(imported_argv[0], choice_5_storage)) {
                imported_user->substt = 25;
                print_command_prompt();
                outprf_call_12(imported_user_number);
                clrmlt_call_12();
                break;
            }
            print_expanded(invalid_option_message_storage);
            print_command_prompt();
            outprf_call_13(imported_user_number);
            clrmlt_call_13();
            break;
        }
        if (imported_user->substt == 21) {
            if (imported_argc == 0) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_14(imported_user_number);
                clrmlt_call_14();
                break;
            }
            rstrin();
            strncpy(scratch, imported_input, 40);
            strcpy(registration_code_1_storage, scratch);
            imported_user->substt = 9;
            show_sysop_settings();
            outprf_call_15(imported_user_number);
            clrmlt_call_15();
            break;
        }
        if (imported_user->substt == 22) {
            if (imported_argc == 0) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_16(imported_user_number);
                clrmlt_call_16();
                break;
            }
            rstrin();
            strncpy(scratch, imported_input, 16);
            strcpy(registration_code_2_storage, scratch);
            imported_user->substt = 9;
            show_sysop_settings();
            outprf_call_17(imported_user_number);
            clrmlt_call_17();
            break;
        }
        if (imported_user->substt == 23) {
            if (imported_argc == 0) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_18(imported_user_number);
                clrmlt_call_18();
                break;
            }
            rstrin();
            strncpy(scratch, imported_input, 16);
            strcpy(registration_code_3_storage, scratch);
            imported_user->substt = 9;
            show_sysop_settings();
            outprf_call_19(imported_user_number);
            clrmlt_call_19();
            break;
        }
        if (imported_user->substt == 24) {
            if (imported_argc == 0) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_20(imported_user_number);
                clrmlt_call_20();
                break;
            }
            rstrin();
            strncpy(scratch, imported_input, 19);
            strcpy(sysop_key_storage, scratch);
            imported_user->substt = 9;
            show_sysop_settings();
            outprf_call_21(imported_user_number);
            clrmlt_call_21();
            break;
        }
        if (imported_user->substt == 25) {
            if (imported_argc == 0) {
                imported_user->substt = 9;
                show_sysop_settings();
                outprf_call_22(imported_user_number);
                clrmlt_call_22();
                break;
            }
            rstrin();
            strncpy(scratch, imported_input, 2);
            trips_per_day_storage = (int)atol(scratch);
            if (trips_per_day_storage < 3) trips_per_day_storage = 3;
            if (trips_per_day_storage > 30) trips_per_day_storage = 30;
            imported_user->substt = 9;
            show_sysop_settings();
            outprf_call_23(imported_user_number);
            clrmlt_call_23();
            break;
        }
        if (imported_user->substt == 7) {
            save_player_record();
            break;
        }
        if (imported_user->substt == 2) {
            if (imported_argc == 0) {
                print_command_prompt();
                outprf_call_24(imported_user_number);
                clrmlt_call_24();
                break;
            }
            if (sameas(imported_argv[0], choice_stats_storage)) {
                show_player_statistics();
                outprf_call_25(imported_user_number);
                clrmlt_call_25();
                imported_user->substt = 11;
                break;
            }
            if (sameas(imported_argv[0], choice_redisplay_storage)) {
                _DX = source_position.high;
                _AX = source_position.low;
                destination_position.high = _DX;
                destination_position.low = _AX;
                save_session_state();
                btuinj_call_2(imported_user_number, 240);
                imported_user->substt = 4;
                break;
            }
            strcpy(scratch, imported_argv[0]);
            if (strlen(scratch) == 1 && (int)((_BX = (int)atol(scratch)), _BX) >= 1 && (long)(int)_BX <= ss_choice_limit_view) {
                sprintf(scratch, choice_format_storage, _BX);
                strcpy(ss_command_result_view, scratch);
                ss_result_ready_view = 1;
                save_session_state();
                btuinj_call_3(imported_user_number, 240);
                imported_user->substt = 4;
                break;
            }
            if (ss_choice_limit_view == 0) {
                rstrin();
                strncpy(ss_names_1_view, imported_input, 25);
                save_session_state();
                btuinj_call_4(imported_user_number, 240);
                imported_user->substt = 4;
                break;
            }
            print_expanded(invalid_option_message_storage);
            print_command_prompt();
            outprf_call_26(imported_user_number);
            clrmlt_call_26();
            break;
        }
        if (imported_user->substt == 5) {
            load_session_state();
            clrmlt_call_27();
            print_expanded(erase_line_text_storage);
            outprf_call_27(imported_user_number);
            clrmlt_call_28();
            save_session_state();
            imported_user->substt = 4;
            btuinj_call_5(imported_user_number, 240);
            break;
        }
        if (imported_user->substt == 6) {
            load_session_state();
            clrmlt_call_29();
            print_expanded(erase_line_text_storage);
            save_session_state();
            if (imported_argc == 1 && sameas(imported_argv[0], choice_quit_storage)) {
                print_expanded(script_halted_message_storage);
                imported_user->substt = ss_saved_substt_view;
                save_session_state();
                strcpy(work_view, empty_configuration_storage);
                outprf_call_28(imported_user_number);
                clrmlt_call_30();
                btuinj_call_6(imported_user_number, 240);
                break;
            }
            outprf_call_29(imported_user_number);
            clrmlt_call_31();
            imported_user->substt = 4;
            btuinj_call_7(imported_user_number, 240);
            break;
        }
        outprf_call_30(imported_user_number);
        clrmlt_call_32();
    } while (0);
    _AX = 1;
    ;
}
#pragma option -Od
#pragma option -O

#pragma option -k-
/*
 * Leave the module's finish callback empty.
 * Original address: 02:1BB0.
 */
void far idle_callback(void)
{
    _SI;
    _DI; /* (sic) Empty callback retains the original register references. */
}
#pragma option -k

/*
 * Expand color markup before sending text to the host.
 * Original address: 02:1BB5.
 */
void DP_ENTRY print_expanded(char far *text)
{
    DP_PRESERVE_REGISTERS;
    char buffer[1048];
    strcpy(buffer, expand_text(text, 1));
    prf(buffer);
}

#pragma option -a-
/*
 * Translate LORD color markup while tracking foreground and background.
 * Original address: 02:1BF4.
 */
char far * DP_ENTRY expand_text(char far *text, int force)
{
    char character[2];
    int changed = 0, blinking = 0, fg = 0, bg = 0, intensity = 0;
    int random_color;
    char marker = '`';
    DP_PRESERVE_REGISTERS;
    character[1] = 0;
    utility_output[0] = 0;
    while (*text) {
        character[0] = *text;
        if (character[0] != marker && character[0] != '`')
            strcat(utility_output, character);
        else {
            text++;
            switch ((unsigned char)*text) {
            case '}':
                if (bg == 0 && !force) break;
                strcat(utility_output, ansi_sequence(0, bg, intensity));
                fg = 0;
                break;
            case '1':
                if (bg == 1 && !force) break;
                strcat(utility_output, ansi_sequence(1, bg, intensity));
                fg = 1;
                break;
            case '2':
                if (bg == 2 && !force) break;
                strcat(utility_output, ansi_sequence(2, bg, intensity));
                fg = 2;
                break;
            case '3':
                if (bg == 3 && !force) break;
                strcat(utility_output, ansi_sequence(3, bg, intensity));
                fg = 3;
                break;
            case '4':
                if (bg == 4 && !force) break;
                strcat(utility_output, ansi_sequence(4, bg, intensity));
                fg = 4;
                break;
            case '5':
                if (bg == 5 && !force) break;
                strcat(utility_output, ansi_sequence(5, bg, intensity));
                fg = 5;
                break;
            case '6':
                if (bg == 6 && !force) break;
                strcat(utility_output, ansi_sequence(6, bg, intensity));
                fg = 6;
                break;
            case '7':
                if (bg == 7 && !force) break;
                strcat(utility_output, ansi_sequence(7, bg, intensity));
                fg = 7;
                break;
            case '8':
                strcat(utility_output, ansi_sequence(8, bg, intensity));
                fg = 8;
                break;
            case '9':
                strcat(utility_output, ansi_sequence(9, bg, intensity));
                fg = 9;
                break;
            case '0':
                strcat(utility_output, ansi_sequence(10, bg, intensity));
                fg = 10;
                break;
            case '!':
                strcat(utility_output, ansi_sequence(11, bg, intensity));
                fg = 11;
                break;
            case '@':
                strcat(utility_output, ansi_sequence(12, bg, intensity));
                fg = 12;
                break;
            case '#':
                strcat(utility_output, ansi_sequence(13, bg, intensity));
                fg = 13;
                break;
            case '$':
                strcat(utility_output, ansi_sequence(14, bg, intensity));
                fg = 14;
                break;
            case '%':
            case '^':
                strcat(utility_output, ansi_sequence(15, bg, intensity));
                fg = 15;
                break;
            case '&':
                random_color = rand() % 15 + 1;
                strcat(utility_output, ansi_sequence(random_color, bg, intensity));
                fg = random_color;
                break;
            case 0: text--; break;
            case '(':
                strcat(utility_output, ansi_reset_storage);
                strcat(utility_output, ansi_sequence(fg, bg, 0));
                intensity = 0;
                break;
            case '`':
                if (!blinking) {
                    strcat(utility_output, ansi_blink_storage);
                    intensity = 5;
                }
                if (blinking) {
                    strcat(utility_output, ansi_reset_storage);
                    strcat(utility_output, ansi_sequence(fg, bg, 0));
                    intensity = 0;
                }
                blinking = !blinking;
                changed = 1;
                break;
            case 'A': case 'a':
                if (fg == 1 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 1, intensity));
                    changed = 1;
                    bg = 1;
                break;
            case 'B': case 'b':
                if (fg == 2 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 2, intensity));
                    changed = 1;
                    bg = 2;
                break;
            case 'C': case 'c':
                if (fg == 3 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 3, intensity));
                    changed = 1;
                    bg = 3;
                break;
            case 'D': case 'd':
                if (fg == 4 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 4, intensity));
                    changed = 1;
                    bg = 4;
                break;
            case 'E': case 'e':
                if (fg == 5 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 5, intensity));
                    changed = 1;
                    bg = 5;
                break;
            case 'F': case 'f':
                if (fg == 6 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 6, intensity));
                    changed = 1;
                    bg = 6;
                break;
            case 'G': case 'g':
                if (fg == 7 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 7, intensity));
                    changed = 1;
                    bg = 7;
                break;
            case 'H': case 'h':
                if (fg == 0 && !force) break;
                    strcat(utility_output, ansi_sequence(fg, 0, intensity));
                    changed = 1;
                    bg = 0;
                break;
            case 'I': case 'i':
                random_color = rand() % 8;
                strcat(utility_output, ansi_sequence(fg, random_color, intensity));
                changed = 1;
                bg = random_color;
                break;
            }
            if (*text == marker && marker != '`') {
                if (!blinking) {
                    strcat(utility_output, ansi_blink_storage);
                    intensity = 5;
                }
                if (blinking) {
                    strcat(utility_output, ansi_reset_storage);
                    strcat(utility_output, ansi_sequence(fg, bg, 0));
                    intensity = 0;
                }
                blinking = !blinking;
                changed = 1;
            }
        }
        text++;
    }
    if (changed) strcat(utility_output, ansi_sequence(3, 0, 0));
    return utility_output;
}

#pragma option -a
/*
 * Build the ANSI sequence for the requested color and intensity.
 * Original address: 02:2412.
 */
char far * DP_ENTRY ansi_sequence(int foreground, int background, int intensity)
{
    DP_PRESERVE_REGISTERS;
    int fg, bg, bright = -1;
    char bright_text[5] = "";
    char fg_text[5] = "";
    char bg_text[5] = "";
    char far *output = ansi_buffer;
    fg = color16(foreground);
    bg = color8(background);
    if (fg >= 0 && fg <= 7) { bright = intensity; fg = fg + 30; }
    if (fg >= 8 && fg <= 15) { bright = 1; fg = fg + 22; }
    if (bg >= 0 && bg <= 7) bg = bg + 40;
    if (bright >= 0) itoa(bright, bright_text, 10);
    else { strcpy(bright_text, ansi_empty); bright_text[0] = 0; }
    if (fg >= 0) itoa(fg, fg_text, 10);
    else { strcpy(fg_text, ansi_empty); fg_text[0] = 0; }
    if (bg >= 0) itoa(bg, bg_text, 10);
    else { strcpy(bg_text, ansi_empty); bg_text[0] = 0; }
    output[0] = 27;
    output[1] = '[';
    output[2] = 0;
    strcat(output, bright_text);
    if (strlen(bright_text) && (strlen(fg_text) || strlen(bg_text))) strcat(output, ansi_separator);
    strcat(output, fg_text);
    if (strlen(fg_text) && strlen(bg_text)) strcat(output, ansi_separator);
    strcat(output, bg_text);
    strcat(output, ansi_end);
    return output;
}

/*
 * Map a LORD color digit to an ANSI base color.
 * Original address: 02:2633.
 */
int far color8(int input)
{
    register int a,b,c,d;
    _DX = input;
    
    _AX = -1;
    if (_DX == 0) _AX = 0;
    if (_DX == 1) _AX = 4;
    if (_DX == 2) _AX = 2;
    if (_DX == 3) _AX = 6;
    if (_DX == 4) _AX = 1;
    if (_DX == 5) _AX = 5;
    if (_DX == 6) _AX = 3;
    if (_DX == 7) _AX = 7;
    return _AX;
}

/*
 * Map a LORD color digit to an ANSI color, including bright colors.
 * Original address: 02:2680.
 */
int far color16(int input)
{
    register int a,b,c,d;
    _DX = input;
    
    _AX = -1;
    if (_DX == 0) _AX = 0;
    if (_DX == 1) _AX = 4;
    if (_DX == 2) _AX = 2;
    if (_DX == 3) _AX = 6;
    if (_DX == 4) _AX = 1;
    if (_DX == 5) _AX = 5;
    if (_DX == 6) _AX = 3;
    if (_DX == 7) _AX = 7;
    if (_DX == 8) _AX = 8;
    if (_DX == 9) _AX = 12;
    if (_DX == 10) _AX = 10;
    if (_DX == 11) _AX = 14;
    if (_DX == 12) _AX = 9;
    if (_DX == 13) _AX = 13;
    if (_DX == 14) _AX = 11;
    if (_DX == 15) _AX = 15;
    return _AX;
}

struct configuration_file_flags {
    char stream_level[2]; /* +0x00 */
    unsigned char flags; /* +0x02 */
};

/*
 * Read module options and enumerate the available IGM scripts.
 * Original address: 02:270D.
 */
int DP_ENTRY load_configuration(void)
{
    FILE *index_file, *input_file, *menu_file;
    int lines = 0;
    char title[256];
    struct fndblk found;
    DP_PRESERVE_REGISTERS;
    if ((menu_file = fopen(initial_file_storage, mode_write_text_storage)) == NULL) catastro(menu_create_error_storage);
    if ((index_file = fopen(script_index_path_storage, mode_write_text_storage)) == NULL) catastro(script_index_create_error_storage);
    _DX = fnd1st(&found, script_search_pattern_storage, 0);
    if (_DX) {
        do {
            strcpy(work_view, empty_configuration_storage);
            strcpy(title, empty_configuration_storage);
            strcpy(scratch, found.name);
            sprintf(second_scratch, script_relative_path_format_storage, scratch);
            if ((input_file = fopen(second_scratch, mode_read_text_storage)) != NULL) {
                if ((((struct configuration_file_flags far *)input_file)->flags & 0x20) == 0) {
                    line_result_view = fgets(scratch, 250, input_file);
                    strcpy(datetime_output, scratch);
                    if (sameto(script_signature_storage, datetime_output)) {
                        if ((((struct configuration_file_flags far *)input_file)->flags & 0x20) == 0) {
                            line_result_view = fgets(scratch, 250, input_file);
                            strcpy(work_view, scratch);
                        }
                        if ((((struct configuration_file_flags far *)input_file)->flags & 0x20) == 0) {
                            line_result_view = fgets(scratch, 250, input_file);
                            strcpy(title, printable_text(scratch));
                        }
                    }
                }
                if (strlen(work_view) && strlen(title)) {
                    fprintf(index_file, string_line_format_storage, title);
                    if (script_count_storage == 0) {
                        fprintf(menu_file, menu_header_storage);
                        fprintf(menu_file, menu_label_line_storage);
                        fprintf(menu_file, menu_title_storage);
                        fprintf(menu_file, menu_version_line_storage);
                        fprintf(menu_file, menu_rule_storage);
                        fprintf(menu_file, menu_intro_1_storage);
                        fprintf(menu_file, menu_intro_2_storage);
                        fprintf(menu_file, menu_help_storage);
                        fprintf(menu_file, menu_rule_storage);
                        fprintf(menu_file, menu_trips_used_storage);
                        fprintf(menu_file, menu_rule_storage);
                        fprintf(menu_file, menu_blank_line_storage);
                        lines = 9;
                    }
                    script_count_storage++;
                    sprintf(second_scratch, menu_entry_format_storage, script_count_storage, work_view);
                    fprintf(menu_file, string_format_storage, second_scratch);
                    lines++;
                    if (lines > 22) {
                        fprintf(menu_file, menu_more_prompt_storage);
                        lines = 0;
                    }
                }
                fclose(input_file);
            }
            _DX = fndnxt(&found);
        } while (_DX);
        if (script_count_storage != 0) {
            fprintf(menu_file, menu_blank_line_storage);
            fprintf(menu_file, menu_halt_line_storage);
            fclose(menu_file);
            fclose(index_file);
            return script_count_storage;
        }
    }
    fprintf(menu_file, empty_menu_header_storage);
    fprintf(menu_file, menu_label_line_storage);
    fprintf(menu_file, empty_menu_title_storage);
    fprintf(menu_file, empty_menu_rule_storage);
    fprintf(menu_file, empty_menu_message_storage);
    fprintf(menu_file, empty_menu_rule_storage);
    fprintf(menu_file, menu_blank_line_storage);
    fprintf(menu_file, empty_menu_exit_storage);
    fprintf(menu_file, menu_blank_line_storage);
    fprintf(menu_file, menu_halt_line_storage);
    fclose(menu_file);
    fclose(index_file);
    return 0;
}

/*
 * Remove control characters from script and configuration text.
 * Original address: 02:2B7B.
 */
char far * DP_ENTRY printable_text(char far *text)
{
    char character[2];
    DP_PRESERVE_REGISTERS;
    character[1] = 0;
    utility_output[0] = 0;
    while (*text) {
        character[0] = *text;
        if ((unsigned char)character[0] >= 32) strcat(utility_output, character);
        text++;
    }
    return utility_output;
}



#undef record_path
#undef empty_text
#undef external_key
#undef external_path_view
#undef line_result_view
#undef record_size_view
#undef config_file_view
#undef work_view
#undef second_scratch
#undef ss_record_number_view
#undef external_mode_view
#undef ss_external_key_view
#undef pl_name_len_view
#undef ss_player_name_view
#undef pl_name_view
#undef ss_record_path_view
#undef ss_destination_position_view
#undef ss_source_position_view
#undef ss_file_name_view
#undef ss_choice_limit_view
#undef ss_command_result_view
#undef ss_result_ready_view
#undef ss_names_1_view
#undef ss_saved_substt_view
#undef source_position
#undef destination_position

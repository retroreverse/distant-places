
#define clear_entry clrmlt
#define clear_end_of_file clrmlt
#define clear_input_pause clrmlt
#define clear_choice_pause clrmlt
#define clear_leave_script clrmlt
#define clear_return_to_menu clrmlt
#define clear_restart_script clrmlt
#define clear_restore_caller clrmlt
#define clear_next_line clrmlt
#define usrptr sdk_usrptr
#define vdaptr sdk_vdaptr
#define usrnum sdk_usrnum
#define status sdk_status
#define usaptr sdk_usaptr
#include "common.h"
#undef usrptr
#undef vdaptr
#undef usrnum
#undef status
#undef usaptr
extern struct user * far usrptr;
extern char * far vdaptr;
extern int far usrnum;
extern int far status;
extern struct usracc * far usaptr;
#pragma option -k-
#include <mem.h>
#include <stdlib.h>
#include <stdio.h>


extern int module_state, player_bytes, session_bytes, encounter_bytes;
extern char player_data[], session_data[], encounter_data[];
extern char empty_text[], prompt_text[];
extern char name1[], name2[], name3[], target_name[];
extern long value1, value2, value3, value4, value5, value6;
extern long value7, value8, value9, target_value1, target_value2, target_value3;
extern int target_flag;
extern char name4[], name5[], name6[], names[7][26], buffer[];
extern char random_command[], random_format[], numeric_command[], command_result[];
extern int result_ready;
extern char initial_file[];
extern float random_scale;
extern char arithmetic_command[], name_command[];
extern char compare_command[], variable_command[], comparison_error[];
extern long comparison_values[];
extern int script_count_script_view;
extern char sysop_key_script_view[], ss_file_name_script_view[], ss_input_prompt_script_view[], ss_player_name_script_view[], empty_text_script_view[];
extern long ss_choice_limit_script_view;
extern char decimal_format_storage[], string_1_name_storage[], string_2_name_storage[], string_3_name_storage[], string_4_name_storage[], string_5_name_storage[], string_6_name_storage[], string_label_format_storage[];
extern char sysop_menu_hint_storage[], other_menu_path_storage[], choice_prompt_format_storage[], menu_no_scripts_prompt_storage[], menu_range_prompt_storage[], command_prompt_format_storage[];
extern char code_1_prompt_storage[], code_2_prompt_storage[], code_3_prompt_storage[], sysop_key_prompt_storage[], trips_prompt_storage[];
extern char far *line_result_storage;
extern int lines_this_pass_storage, ss_saved_substt_script_view;
extern FILE far *config_file_storage;
extern char ss_location_script_view[], newline_text_script_view[], mode_read_text_script_view[], ansi_empty_script_view[], ansi_buffer_line_blank_storage[], script_missing_format_storage[], script_title_prefix_storage[], script_invalid_format_storage[];
extern long ss_amount_script_view, ss_source_position_script_view, ss_return_position_script_view, ss_script_size_script_view, ss_destination_position_script_view, ss_wait_until_script_view;
extern int lines_per_pass_storage, line_status_storage, ss_step_script_view;
extern long far *time_result_storage;
extern long ss_target_size_script_view;
extern char mode_update_text_storage[], script_open_error_storage[], notify_sysop_message_storage[], write_down_message_storage[], script_end_prompt_storage[];
extern long far time(long far *);

extern int pl_strength_script_view;
extern int pl_charm_script_view;
extern long pl_experience_script_view;
extern long pl_gold_script_view;
extern long pl_bank_script_view;
extern int pl_level_script_view;
extern char pl_weapon_script_view[];
extern char pl_armour_script_view[];
extern int pl_fights_left_script_view;
extern char far * version_storage;
extern int registered_script_view;
extern int trips_per_day_script_view;
extern char choice_2_script_view[];
extern int pl_hit_points_script_view;
extern int pl_gems_script_view;

extern void far clear_entry(void);
extern void far clear_end_of_file(void);
extern void far clear_input_pause(void);
extern void far clear_choice_pause(void);
extern void far clear_leave_script(void);
extern void far clear_return_to_menu(void);
extern void far clear_restart_script(void);
extern void far clear_restore_caller(void);
extern void far clear_next_line(void);
extern int lines_this_pass_command_view;

extern int maximum_needs_view;
extern int minimum_age_view;
extern char far * trimmed_view;
extern char far * interpolated_command_view;
extern int pl_hit_max_view;
extern char pl_sex_view;
extern char pl_class_view;
extern int pl_horse_view;
extern char script_path_format_command_view[];
extern char cmd_wait_script_token[];
extern char cmd_strip_script_token[];
extern char cmd_ucase_script_token[];
extern char cmd_lcase_script_token[];
extern char cmd_mcase_script_token[];
extern char cmd_ocase_script_token[];
extern char cmd_alltrim_script_token[];
extern char cmd_inside_script_token[];
extern char cmd_sameto_script_token[];
extern char cmd_samend_script_token[];
extern char cmd_registered_script_token[];
extern char cmd_endregis_script_token[];
extern char cmd_needs_script_token[];
extern char cmd_endneed_script_token[];
extern char cmd_clear_script_token[];
extern char clear_screen_text_command_view[];
extern char cmd_return_script_token[];
extern char cmd_loop_script_token[];
extern char cmd_load_script_token[];
extern char cmd_unload_script_token[];
extern char cmd_gosub_script_token[];
extern char cmd_label_script_token[];
extern char cmd_goto_script_token[];
extern char cmd_rand_script_token[];
extern char cmd_charm_script_token[];
extern char cmd_money_script_token[];
extern char cmd_exper_script_token[];
extern char cmd_healhits_script_token[];
extern char cmd_fights_script_token[];
extern char cmd_givehorse_script_token[];
extern char cmd_removehorse_script_token[];
extern char cmd_givegems_script_token[];
extern char cmd_removefight_script_token[];
extern char cmd_removegem_script_token[];
extern char cmd_choice_script_token[];
extern char cmd_hasfights_script_token[];
extern char cmd_endfights_script_token[];
extern char cmd_pause_script_token[];
extern char cmd_pause_arg_script_token[];
extern char pause_format_script_token[];
extern char pause_prompt_script_token[];
extern char cmd_regtext_script_token[];
extern char registered_message_command_view[];
extern char unregistered_message_command_view[];
extern char cmd_halt_script_token[];
extern char cmd_abort_script_token[];
extern char cmd_abort_arg_script_token[];
extern char abort_prompt_script_token[];
extern char cmd_anyquit_script_token[];
extern char cmd_anyquit_arg_script_token[];
extern char anyquit_prompt_script_token[];
extern char cmd_knight_script_token[];
extern char cmd_endclass_script_token[];
extern char cmd_thief_script_token[];
extern char cmd_mystic_script_token[];
extern char cmd_male_script_token[];
extern char cmd_endsex_script_token[];
extern char cmd_female_script_token[];
extern char cmd_adult_script_token[];
extern char cmd_endadult_script_token[];
extern char cmd_hascharm_script_token[];
extern char cmd_endcharm_script_token[];
extern char cmd_hashorse_script_token[];
extern char cmd_endhorse_script_token[];
extern char cmd_hasgems_script_token[];
extern char cmd_endgems_script_token[];
extern char cmd_level_script_token[];
extern char cmd_endlevel_script_token[];
extern char arithmetic_command_view[];
extern char compare_command_view[];
extern char cmd_input_script_token[];
extern char default_input_prompt_script_token[];
extern char cmd_input_arg_script_token[];
extern char cmd_copy_script_token[];
extern char cmd_string_script_token[];
extern char cmd_mid_script_token[];
extern char cmd_sameas_script_token[];
extern char cmd_end_script_token[];
#ifdef DP_COMBINED_TU
extern void far print_expanded(char far *text);
extern char far * DP_ENTRY printable_text(char far *text);
#else
#endif
extern void far start_initial_script();
extern void far start_initial_script();
extern void far start_initial_script();
extern void far start_initial_script();
extern void far strip_name_color();
extern void far case_name();
extern void far trim_name();
extern int far prepend_name();
extern int far append_name();
extern int far replace_name();
extern char far * far time_text();
extern char far * far date_text();
void DP_ENTRY start_script(char far *, char far *, int);
void DP_ENTRY continue_script();
int DP_ENTRY execute_script_line(char far *);
char far * DP_ENTRY interpolate_script_text(char far *);
long DP_ENTRY random_reward_fraction(long, float, float);
void DP_ENTRY execute_value_command(char far *);
int DP_ENTRY execute_value_comparison(char far *);
int DP_ENTRY compare_script_strings(char far *);
void DP_ENTRY print_command_prompt();
void DP_ENTRY save_player_record();
void DP_ENTRY print_script_prompt();
char far * DP_ENTRY substring(char far *, int, int);
int DP_ENTRY execute_random_command(char far *);
long DP_ENTRY gold_reward_for_level(int);
long DP_ENTRY experience_reward_for_level(int);
void DP_ENTRY copy_script_string(char far *);
void DP_ENTRY assign_script_string(char far *);
void DP_ENTRY slice_script_string(char far *);




#define module_state (*((int *)&module_state_storage))
#define player_bytes (*((int *)&player_bytes_storage))
#define session_bytes (*((int *)&session_bytes_storage))
#define encounter_bytes (*((int *)&record_size))
#define player_data ((char *)&player.pl_name_len)
#define session_data ((char *)&session.ss_step)
#define encounter_data ((char *)&daily_record)
#define empty_text ((char *)&empty_configuration_storage)
#define second_scratch ((char *)&second_scratch_storage)
#define name1 ((char *)&session.ss_names[1])
#define name2 ((char *)&session.ss_names[2])
#define name3 ((char *)&session.ss_names[3])
#define target_name ((char *)&session.ss_target_name)
#define target_value1 (*((long *)&session.ss_target_values))
#define target_value2 (*((long *)&session.ss_target_values[1]))
#define target_value3 (*((long *)&session.ss_target_values[2]))
#define target_flag (*((int *)&session.ss_target_flag))
#define value1 (*((long *)&session.ss_values[1]))
#define value2 (*((long *)&session.ss_values[2]))
#define value3 (*((long *)&session.ss_values[3]))
#define value4 (*((long *)&session.ss_values[4]))
#define value5 (*((long *)&session.ss_values[5]))
#define value6 (*((long *)&session.ss_values[6]))
#define value7 (*((long *)&session.ss_values[7]))
#define value8 (*((long *)&session.ss_values[8]))
#define value9 (*((long *)&session.ss_values[9]))
#define name4 ((char *)&session.ss_names[4])
#define name5 ((char *)&session.ss_names[5])
#define name6 ((char *)&session.ss_names[6])
#define names ((char (*)[26])&session.ss_names)
#define numeric_command ((char *)&scale_literals.lt_numeric_command)
#define command_result ((char *)&session.ss_command_result)
#define result_ready (*((int *)&session.ss_result_ready))
#define initial_file ((char *)&initial_file_storage)
#define random_scale (*((float *)&scale_literals.lt_random_scale))
#define comparison_values ((long *)&session.ss_values)
#define script_count_script_view (*((int *)&script_count_storage))
#define sysop_key_script_view ((char *)&sysop_key_storage)
#define ss_file_name_script_view ((char *)&session.ss_file_name)
#define ss_choice_limit_script_view (*((long *)&session.ss_choice_limit))
#define ss_input_prompt_script_view ((char *)&session.ss_input_prompt)
#define ss_player_name_script_view ((char *)&session.ss_player_name)
#define empty_text_script_view ((char *)&empty_text_storage)
#define ss_saved_substt_script_view (*((int *)&session.ss_saved_substt))
#define ss_location_script_view ((char *)&session.ss_location)
#define ss_amount_script_view (*((long *)&session.ss_amount))
#define ss_source_position_script_view (*((long *)&session.ss_source_position))
#define ss_return_position_script_view (*((long *)&session.ss_return_position))
#define ss_script_size_script_view (*((long *)&session.ss_script_size))
#define ss_destination_position_script_view (*((long *)&session.ss_destination_position))
#define ss_wait_until_script_view (*((long *)&session.ss_wait_until))
#define newline_text_script_view ((char *)&newline_text_storage)
#define mode_read_text_script_view ((char *)&mode_read_text_storage)
#define ansi_empty_script_view ((char *)&ansi_empty)
#define ss_step_script_view (*((int *)&session.ss_step))
#define ss_target_size_script_view (*((long *)&session.ss_target_size))
#define pl_strength_script_view (*((int *)&player.pl_strength))
#define pl_charm_script_view (*((int *)&player.pl_charm))
#define pl_experience_script_view (*((long *)&player.pl_experience))
#define pl_gold_script_view (*((long *)&player.pl_gold))
#define pl_bank_script_view (*((long *)&player.pl_bank))
#define pl_level_script_view (*((int *)&player.pl_level))
#define pl_weapon_script_view ((char *)&player.pl_weapon)
#define pl_armour_script_view ((char *)&player.pl_armour)
#define pl_fights_left_script_view (*((int *)&player.pl_fights_left))
#define registered_script_view (*((int *)&registered_storage))
#define trips_per_day_script_view (*((int *)&trips_per_day_storage))
#define choice_2_script_view ((char *)&choice_2_storage)
#define pl_hit_points_script_view (*((int *)&player.pl_hit_points))
#define pl_gems_script_view (*((int *)&player.pl_gems))
#define lines_this_pass_command_view (*((int near *)0x07ea))
#define interpolated_command_view (*((char far **)&interpolated_storage))
#define pl_hit_max_view (*((int *)&player.pl_hit_max))
#define pl_sex_view (*((char *)&player.pl_sex))
#define pl_class_view (*((char *)&player.pl_class))
#define pl_horse_view (*((int *)&player.pl_horse))
#define script_path_format_command_view ((char *)&script_path_format_storage)
#define arithmetic_command_view ((char *)&arithmetic_command)
#define compare_command_view ((char *)&compare_command)
/*
 * Save player, script, and daily state in this user's volatile area.
 * Original address: 02:2BD1.
 */
void DP_ENTRY save_session_state()
{
    DP_PRESERVE_REGISTERS;
    if (usrptr->state == module_state) {
        movmem(player_data, vdaptr, player_bytes);
        movmem(session_data, vdaptr + player_bytes, session_bytes);
        movmem(encounter_data, vdaptr + player_bytes + session_bytes, encounter_bytes);
    }
}


/*
 * Restore player, script, and daily state for the active user.
 * Original address: 02:2C5A.
 */
void DP_ENTRY load_session_state()
{
    DP_PRESERVE_REGISTERS;
    if (usrptr->state == module_state) {
        movmem(vdaptr, player_data, player_bytes);
        movmem(vdaptr + player_bytes, session_data, session_bytes);
        movmem(vdaptr + player_bytes + session_bytes, encounter_data, encounter_bytes);
    }
}


/*
 * Open a script, read its title, and schedule its first status callback.
 * Original address: 02:2CE3.
 */
void DP_ENTRY start_script(char far *fname, char far *label, int save_state)
{
    DP_PRESERVE_REGISTERS;
    load_session_state();
    result_ready = 0;
    ss_return_position_script_view = 0L;
    strcpy(command_result, ansi_empty_script_view);
    ss_destination_position_script_view = 0L;
    ss_source_position_script_view = 0L;
    ss_wait_until_script_view = 0L;
    if (save_state != 0) ss_saved_substt_script_view = usrptr->substt;
    strcpy(ss_file_name_script_view, fname);
    ss_amount_script_view = 0L;
    lines_this_pass_storage = 0;
    if (strlen(label) > 1) {
        strncpy(command_result, label, 12);
        result_ready = 1;
    }
    if ((config_file_storage = fopen(ss_file_name_script_view, mode_read_text_script_view)) == NULL) {
        sprintf(scratch, script_missing_format_storage, ss_file_name_script_view);
        print_expanded(scratch);
        prf(newline_text_script_view);
        outprf(usrnum);
        clrmlt();
        usrptr->substt = 3;
        return;
    }
    fseek(config_file_storage, ss_destination_position_script_view, 0);
    strcpy(datetime_output, ansi_buffer_line_blank_storage);
    line_result_storage = fgets(scratch, 256, config_file_storage);
    strcpy(datetime_output, scratch);
    if (!sameto(script_title_prefix_storage, datetime_output)) {
        sprintf(scratch, script_invalid_format_storage, ss_file_name_script_view);
        print_expanded(scratch);
        prf(newline_text_script_view);
        print_script_prompt();
        outprf(usrnum);
        clrmlt();
        usrptr->substt = ss_saved_substt_script_view;
        return;
    }
    strcpy(second_scratch, substring(datetime_output, 17, strlen(datetime_output)));
    strcpy(scratch, printable_text(second_scratch));
    strcpy(buffer, empty_text);
    datetime_output = strncat(buffer, scratch, 30);
    strcpy(buffer, datetime_output);
    strcpy(ss_location_script_view, buffer);
    ss_destination_position_script_view = ftell(config_file_storage);
    fseek(config_file_storage, 0L, 2);
    ss_script_size_script_view = ftell(config_file_storage);
    fclose(config_file_storage);
    save_session_state();
    btuinj(usrnum, 0xf0);
    usrptr->substt = 4;
}


/*
 * Clear the script values, strings, and saved caller state.
 * Original address: 02:2FF8.
 */
void DP_ENTRY reset_script_variables()
{
    DP_PRESERVE_REGISTERS;
    value1 = 0L;
    value2 = 0L;
    value3 = 0L;
    value4 = 0L;
    value5 = 0L;
    value6 = 0L;
    value7 = 0L;
    value8 = 0L;
    value9 = 0L;
    strcpy(name1, empty_text);
    strcpy(name2, empty_text);
    strcpy(name3, empty_text);
    strcpy(target_name, empty_text);
    target_value1 = 0L;
    target_value2 = 0L;
    target_value3 = 0L;
    target_flag = 0;
}


#pragma option -Ob
/*
 * Resume execution until input, a wait, or the line budget stops it.
 * Original address: 02:30DA.
 */
void DP_ENTRY continue_script()
{
    DP_PRESERVE_REGISTERS;
    if (status != 0xf0) return;
    load_session_state();
    if (usrptr->substt == 8) {
        print_command_prompt();
        outprf(usrnum);
        clear_entry();
        usrptr->substt = 1;
        return;
    }
    if (usrptr->substt == 4) {
        if (ss_wait_until_script_view > 0L) ; else goto do_open; /* (sic) Zero wait skips the clock call and state reset, entering the shared open block inside the elapsed-wait branch. */
        if (time(time_result_storage) >= ss_wait_until_script_view) {
            ss_wait_until_script_view = 0L;
            save_session_state();
        do_open:
            if ((config_file_storage = fopen(ss_file_name_script_view, mode_update_text_storage)) == NULL) {
                sprintf(scratch, script_open_error_storage, ss_file_name_script_view);
                prf(scratch);
                prf(notify_sysop_message_storage);
                prf(write_down_message_storage);
                ss_step_script_view = 3;
                return;
            }
            lines_this_pass_storage = 0;
        next_line:
            lines_this_pass_storage++;
            _DX = (unsigned long)ss_destination_position_script_view >> 16;
            _AX = (unsigned)ss_destination_position_script_view;
            if ((((long)_DX << 16) | (unsigned)_AX) >= ss_script_size_script_view) {
                fclose(config_file_storage);
                print_expanded(script_end_prompt_storage);
                usrptr->substt = ss_saved_substt_script_view;
                save_session_state();
                start_initial_script();
                strcpy(buffer, empty_text);
                outprf(usrnum);
                lines_this_pass_storage = 0;
                clear_end_of_file();
                btuinj(usrnum, 0xf0);
                return;
            }
            fseek(config_file_storage, ss_destination_position_script_view, 0);
            strcpy(datetime_output, ansi_buffer_line_blank_storage);
            line_result_storage = fgets(scratch, 0x102, config_file_storage);
            strcpy(datetime_output, scratch);
            ss_destination_position_script_view = ftell(config_file_storage);
            if (lines_this_pass_storage >= lines_per_pass_storage) fclose(config_file_storage);
            line_status_storage = execute_script_line(datetime_output);
            save_session_state();
            if (line_status_storage != 0) {
            if (line_status_storage == 1) {
                usrptr->substt = 5;
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                outprf(usrnum);
                clear_input_pause();
                lines_this_pass_command_view = 0;
                return;
            }
            if (line_status_storage == 3) {
                usrptr->substt = 6;
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                outprf(usrnum);
                clear_choice_pause();
                lines_this_pass_storage = 0;
                return;
            }
            if (line_status_storage == 4 || line_status_storage == 8) {
                usrptr->substt = ss_saved_substt_script_view;
                if (line_status_storage == 8) usrptr->substt = 8;
                save_session_state();
                outprf(usrnum);
                clear_leave_script();
                strcpy(buffer, empty_text);
                btuinj(usrnum, 0xf0);
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                lines_this_pass_storage = 0;
                start_initial_script();
                return;
            }
            if (line_status_storage == 5) {
                usrptr->substt = 2;
                save_session_state();
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                print_command_prompt();
                lines_this_pass_storage = 0;
                outprf(usrnum);
                clear_return_to_menu();
                return start_initial_script(); /* (sic) Returning the void call prevents BC from merging distinct callback exits. */
            }
            if (line_status_storage == 6) {
                save_session_state();
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                outprf(usrnum);
                clear_restart_script();
                lines_this_pass_storage = 0;
                start_script(ss_file_name_script_view, empty_text, 0);
                return;
            }
            if (line_status_storage == 7) {
                strcpy(ss_file_name_script_view, target_name);
                _DX = (unsigned long)target_value1 >> 16;
                _AX = (unsigned)target_value1;
                ss_destination_position_script_view = ((long)_DX << 16) | (unsigned)_AX;
                _DX = (unsigned long)target_value2 >> 16;
                _AX = (unsigned)target_value2;
                ss_return_position_script_view = ((long)_DX << 16) | (unsigned)_AX;
                _DX = (unsigned long)target_value3 >> 16;
                _AX = (unsigned)target_value3;
                ss_source_position_script_view = ((long)_DX << 16) | (unsigned)_AX;
                _DX = (unsigned long)ss_target_size_script_view >> 16;
                _AX = (unsigned)ss_target_size_script_view;
                ss_script_size_script_view = ((long)_DX << 16) | (unsigned)_AX;
                strcpy(target_name, empty_text);
                target_value1 = 0L;
                target_value2 = 0L;
                target_value3 = 0L;
                if (lines_this_pass_storage < lines_per_pass_storage) fclose(config_file_storage);
                outprf(usrnum);
                clear_restore_caller();
                save_session_state();
                lines_this_pass_storage = 0;
                btuinj(usrnum, 0xf0); return;
            }
        }
        }
        if (lines_this_pass_storage < lines_per_pass_storage && ss_wait_until_script_view <= 0L) {
            outprf(usrnum);
            clear_next_line();
            goto next_line; /* (sic) Keep the backward edge into the wait block; a structured do-while adds six application-code bytes with BC 4.52 -Ob. */
        }
        lines_this_pass_storage = 0;
        usrptr->substt = 4;
        outprf(usrnum);
        clear_end_of_file(); btuinj(usrnum, 0xf0); return;
    } else {
        dfsthn();
    }
;
}


#pragma option -O-b

/*
 * Print the script prompt after a rejected script header.
 * Original address: 02:3641.
 */
void DP_ENTRY print_script_prompt()
{
    DP_PRESERVE_REGISTERS;
    prf(prompt_text);
}


/*
 * Copy the inclusive character range used by script command operands.
 * Original address: 02:3659.
 */
char far * DP_ENTRY substring(char far *text, int first, int last)
{
    char character[2];
    int index;
    DP_PRESERVE_REGISTERS;
    index = 0;
    character[1] = 0;
    utility_output[0] = 0;
    while (*text) {
        if (index >= first && index <= last) {
            character[0] = *text;
            strcat(utility_output, character);
        }
        text++;
        index++;
    }
    return utility_output;
}


#pragma option -Ob -Oe
/*
 * Dispatch slash commands or print an ordinary script line.
 * Original address: 02:36C1.
 */
int DP_ENTRY execute_script_line(char far *text)
{
    DP_PRESERVE_REGISTERS;
    trimmed_view = skpwht(text);
    if (strchr(trimmed_view, '|')) {
        strcpy(interpolated_command_view, interpolate_script_text(trimmed_view));
        trimmed_view = interpolated_command_view;
    }
    if (result_ready == 1) {
        if (sameto(command_result, trimmed_view)) result_ready = 0;
        return 0;
    }
    if (*trimmed_view == '/') {
        if (sameto(cmd_wait_script_token, trimmed_view)) {
            strcpy(scratch, substring(trimmed_view, 6, 7));
            ss_wait_until_script_view = time(time_result_storage) + atol(scratch);
            return 0;
        }
        if (sameto(cmd_strip_script_token, trimmed_view)) { strip_name_color(trimmed_view); return 0; }
        if (sameto(cmd_ucase_script_token, trimmed_view)) { case_name(trimmed_view, 1); return 0; }
        if (sameto(cmd_lcase_script_token, trimmed_view)) { case_name(trimmed_view, 2); return 0; }
        if (sameto(cmd_mcase_script_token, trimmed_view)) { case_name(trimmed_view, 3); return 0; }
        if (sameto(cmd_ocase_script_token, trimmed_view)) { case_name(trimmed_view, 4); return 0; }
        if (sameto(cmd_alltrim_script_token, trimmed_view)) { trim_name(trimmed_view); return 0; }
        if (sameto(cmd_inside_script_token, trimmed_view)) return prepend_name(trimmed_view);
        if (sameto(cmd_sameto_script_token, trimmed_view)) return append_name(trimmed_view);
        if (sameto(cmd_samend_script_token, trimmed_view)) return replace_name(trimmed_view);
        if (sameto(cmd_registered_script_token, trimmed_view)) {
            if (!(registered_script_view == 0)) return 0;
            strcpy(command_result, cmd_endregis_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_needs_script_token, trimmed_view)) {
            int n;
            strcpy(scratch, substring(trimmed_view, 7, 9));
            n = atol(scratch);
            if (!(n <= maximum_needs_view)) return 0;
            strcpy(command_result, cmd_endneed_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_clear_script_token, trimmed_view) == 1) {
            btuclo(usrnum); prf(clear_screen_text_command_view);
            return 0;
        }
        if (sameto(cmd_return_script_token, trimmed_view)) {
            ss_destination_position_script_view = ss_return_position_script_view; return 2;
        }
        if (sameto(cmd_loop_script_token, trimmed_view)) {
            ss_destination_position_script_view = ss_source_position_script_view; return 2;
        }
        if (sameto(cmd_load_script_token, trimmed_view)) {
            strcpy(target_name, ss_file_name_script_view);
            target_value1 = ss_destination_position_script_view; target_value2 = ss_return_position_script_view;
            target_value3 = ss_source_position_script_view; ss_target_size_script_view = ss_script_size_script_view;
            strcpy(second_scratch, substring(trimmed_view, 6, 17));
            strcpy(scratch, printable_text(second_scratch));
            sprintf(ss_file_name_script_view, script_path_format_command_view, scratch); return 6;
        }
        if (sameto(cmd_unload_script_token, trimmed_view)) {
            if (target_value1 > 0L) return 7;
            return 0;
        }
        if (sameto(cmd_gosub_script_token, trimmed_view)) {
            strcpy(scratch, substring(trimmed_view, 7, 18));
            strncpy(command_result, printable_text(scratch), 12);
            result_ready = 1; ss_return_position_script_view = ss_destination_position_script_view; return 2;
        }
        if (sameto(cmd_label_script_token, trimmed_view)) {
            ss_source_position_script_view = ss_destination_position_script_view;
            return 0;
        }
        if (sameto(cmd_goto_script_token, trimmed_view)) {
            strcpy(scratch, substring(trimmed_view, 6, 17));
            strncpy(command_result, printable_text(scratch), 12);
            result_ready = 1; return 2;
        }
        if (sameto(cmd_rand_script_token, trimmed_view)) return execute_random_command(trimmed_view);
        if (sameto(cmd_charm_script_token, trimmed_view)) {
            int n = 0;
            register int m;
            if (target_flag != 0) return 4;
            strcpy(scratch, substring(trimmed_view, 7, 8));
            m = atol(scratch);
            if (m == 1 || m == -1) n = 1;
            if (m == 2 || m == -2) n = 2;
            if (m == 3 || m == -3) n = 3;
            if (m > 0) pl_charm_script_view += n;
            if (m < 0) pl_charm_script_view -= n;
            if (pl_charm_script_view < 0) pl_charm_script_view = 0;
            ss_amount_script_view = n;
            target_flag = 1; save_session_state();
            return 0;
        }
        if (sameto(cmd_money_script_token, trimmed_view)) {
            int n;
            long amount = 0L;
            long remaining;
            if (target_flag != 0) return 4;
            strcpy(scratch, substring(trimmed_view, 7, 8));
            n = atol(scratch);
            if (n == 1 || n == -1) amount = random_reward_fraction(gold_reward_for_level(pl_level_script_view), .25F, .75F);
            if (n == 2 || n == -2) amount = random_reward_fraction(gold_reward_for_level(pl_level_script_view) * 2L, .5F, .9F);
            if (n == 3 || n == -3) amount = random_reward_fraction(gold_reward_for_level(pl_level_script_view) * 3L, .75F, 1.F);
            if (n < 0) amount /= 4L;
            if (n > 0) pl_gold_script_view += amount;
            if (n < 0) {
                remaining = amount;
                if (pl_gold_script_view < amount) {
                    remaining -= pl_gold_script_view; pl_gold_script_view = 0L; pl_bank_script_view -= remaining;
                } else pl_gold_script_view -= amount;
            }
            if (pl_gold_script_view < 0L) pl_gold_script_view = 0L;
            if (pl_bank_script_view < 0L) pl_bank_script_view = 0L;
            ss_amount_script_view = amount; target_flag = 1; save_session_state(); return 0;
        }
        if (sameto(cmd_exper_script_token, trimmed_view)) {
            int n;
            long amount = 0L;
            if (target_flag != 0) return 4;
            strcpy(scratch, substring(trimmed_view, 7, 8)); n = atol(scratch);
            if (n == 1 || n == -1) amount = random_reward_fraction(experience_reward_for_level(pl_level_script_view), .25F, .1F);
            if (n == 2 || n == -2) amount = random_reward_fraction(experience_reward_for_level(pl_level_script_view) * 2L, .5F, .1F);
            if (n == 3 || n == -3) amount = random_reward_fraction(experience_reward_for_level(pl_level_script_view) * 3L, .75F, 1.F);
            if (n < 0) amount /= 4L;
            if (n > 0) pl_experience_script_view += amount;
            if (n < 0) pl_experience_script_view -= amount;
            if (pl_experience_script_view < 0L) pl_experience_script_view = 0L;
            ss_amount_script_view = amount; target_flag = 1; save_session_state(); return 0;
        }
        if (sameto(cmd_healhits_script_token, trimmed_view)) {
            if (target_flag != 0) return 4;
            pl_hit_points_script_view = pl_hit_max_view; target_flag = 1;
            return 0;
        }
        if (sameto(cmd_fights_script_token, trimmed_view)) {
            int n;
            int amount = 0;
            if (target_flag != 0) return 4;
            strcpy(scratch, substring(trimmed_view, 8, 8)); n = atol(scratch);
            if (n == 1) amount = rand() % 2 + 1;
            if (n == 2) amount = rand() % 2 + 2;
            if (n == 3) amount = rand() % 3 + 3;
            pl_fights_left_script_view += amount; ss_amount_script_view = amount; target_flag = 1; save_session_state(); return 0;
        }
        if (sameto(cmd_givehorse_script_token, trimmed_view)) { target_flag = 1; pl_horse_view = 1; return 0; }
        if (sameto(cmd_removehorse_script_token, trimmed_view)) { target_flag = 1; pl_horse_view = 0; return 0; }
        if (sameto(cmd_givegems_script_token, trimmed_view)) {
            int n;
            int amount = 0;
            if (target_flag != 0) return 4;
            strcpy(scratch, substring(trimmed_view, 10, 10)); n = atol(scratch);
            if (n == 1) amount = rand() % 2 + 1;
            if (n == 2) amount = rand() % 2 + 2;
            if (n == 3) amount = rand() % 3 + 3;
            pl_gems_script_view += amount; ss_amount_script_view = amount; target_flag = 1; save_session_state(); return 0;
        }
        if (sameto(cmd_removefight_script_token, trimmed_view)) { pl_fights_left_script_view--; if (pl_fights_left_script_view < 0) pl_fights_left_script_view = 0; return 0; }
        if (sameto(cmd_removegem_script_token, trimmed_view)) { pl_gems_script_view--; if (pl_gems_script_view < 0) pl_gems_script_view = 0; return 0; }
        if (sameto(cmd_choice_script_token, trimmed_view)) {
            strcpy(scratch, substring(trimmed_view, 8, 8)); ss_choice_limit_script_view = atol(scratch);
            if (ss_choice_limit_script_view < 1L) ss_choice_limit_script_view = 1L;
            if (ss_choice_limit_script_view > 9L) ss_choice_limit_script_view = 9L;
            return 5;
        }
        if (sameto(cmd_hasfights_script_token, trimmed_view)) {
            int n;
            strcpy(scratch, substring(trimmed_view, 11, 12)); n = atol(scratch);
            if (!(pl_fights_left_script_view < n)) return 0;
            strcpy(command_result, cmd_endfights_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_registered_script_token, trimmed_view)) {
            if (!(registered_script_view == 0)) return 0;
            strcpy(command_result, cmd_endregis_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_pause_script_token, trimmed_view)) {
            if (sameto(cmd_pause_arg_script_token, trimmed_view)) {
                strcpy(scratch, substring(trimmed_view, 7, strlen(trimmed_view)));
                sprintf(buffer, pause_format_script_token, printable_text(scratch)); print_expanded(buffer);
            } else print_expanded(pause_prompt_script_token);
            return 1;
        }
        if (sameto(cmd_regtext_script_token, trimmed_view)) {
            if (registered_script_view != 0) print_expanded(registered_message_command_view);
            if (registered_script_view == 0) print_expanded(unregistered_message_command_view);
            return 1;
        }
        if (sameto(cmd_halt_script_token, trimmed_view)) { print_command_prompt(); clrmlt(); return 8; }
        if (sameto(cmd_abort_script_token, trimmed_view)) {
            if (sameto(cmd_abort_arg_script_token, trimmed_view)) {
                strcpy(scratch, substring(trimmed_view, 7, strlen(trimmed_view)));
                sprintf(buffer, pause_format_script_token, printable_text(scratch)); print_expanded(buffer);
            } else print_expanded(abort_prompt_script_token);
            return 4;
        }
        if (sameto(cmd_anyquit_script_token, trimmed_view)) {
            if (sameto(cmd_anyquit_arg_script_token, trimmed_view)) {
                strcpy(scratch, substring(trimmed_view, 9, strlen(trimmed_view)));
                sprintf(buffer, pause_format_script_token, printable_text(scratch)); print_expanded(buffer); return 3;
            } else print_expanded(anyquit_prompt_script_token);
            return 1;
        }
        if (sameto(cmd_knight_script_token, trimmed_view)) {
            if (!(pl_class_view != 1)) return 0;
            strcpy(command_result, cmd_endclass_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_thief_script_token, trimmed_view)) {
            if (!(pl_class_view != 3)) return 0;
            strcpy(command_result, cmd_endclass_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_mystic_script_token, trimmed_view)) {
            if (!(pl_class_view != 2)) return 0;
            strcpy(command_result, cmd_endclass_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_male_script_token, trimmed_view)) {
            if (!(pl_sex_view == 5)) return 0;
            strcpy(command_result, cmd_endsex_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_female_script_token, trimmed_view)) {
            if (!(pl_sex_view != 5)) return 0;
            strcpy(command_result, cmd_endsex_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_adult_script_token, trimmed_view)) {
            if (!((unsigned char)*((char far *)usaptr + 0xd4) < minimum_age_view)) return 0;
            strcpy(command_result, cmd_endadult_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_hascharm_script_token, trimmed_view)) {
            register int m;
            strcpy(scratch, substring(trimmed_view, 7, 9)); m = atol(scratch);
            if (m >= 0) {
                if (!(pl_charm_script_view < m)) return 0;
            } else {
                m = -m;
                if (!(pl_charm_script_view > m)) return 0;
            }
            strcpy(command_result, cmd_endcharm_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_hashorse_script_token, trimmed_view)) {
            if (!(pl_horse_view != 1)) return 0;
            strcpy(command_result, cmd_endhorse_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_hasgems_script_token, trimmed_view)) {
            int n;
            strcpy(scratch, substring(trimmed_view, 9, 11)); n = atol(scratch);
            if (!(pl_gems_script_view < n)) return 0;
            strcpy(command_result, cmd_endgems_script_token); result_ready = 1; return 2;
        }
        if (sameto(cmd_level_script_token, trimmed_view)) {
            register int m;
            strcpy(scratch, substring(trimmed_view, 7, 9)); m = atol(scratch);
            if (m >= 0) {
                if (!(pl_level_script_view < m)) return 0;
            } else {
                m = -m;
                if (!(pl_level_script_view > m)) return 0;
            }
            strcpy(command_result, cmd_endlevel_script_token); result_ready = 1; return 2;
        }
        if (sameto(arithmetic_command_view, trimmed_view)) { execute_value_command(trimmed_view); return 0; }
        if (sameto(compare_command_view, trimmed_view)) return execute_value_comparison(trimmed_view);
        if (sameto(cmd_input_script_token, trimmed_view)) {
            strcpy(scratch, default_input_prompt_script_token);
            if (sameto(cmd_input_arg_script_token, trimmed_view)) strcpy(scratch, substring(trimmed_view, 7, 31));
            ss_choice_limit_script_view = 0L; strncpy(ss_input_prompt_script_view, printable_text(scratch), 25); return 5;
        }
        if (sameto(cmd_copy_script_token, trimmed_view)) { copy_script_string(trimmed_view); return 0; }
        if (sameto(cmd_string_script_token, trimmed_view)) { assign_script_string(trimmed_view); return 0; }
        if (sameto(cmd_mid_script_token, trimmed_view)) { slice_script_string(trimmed_view); return 0; }
        if (sameto(cmd_sameas_script_token, trimmed_view)) return compare_script_strings(trimmed_view);
        if (sameto(cmd_end_script_token, trimmed_view)) return 0;
    }
    if (*trimmed_view != ';') print_expanded(trimmed_view);
    return 0;
}
#pragma option -O-b -O-e


#pragma option -Ob
/*
 * Expand pipe substitutions from player data and script variables.
 * Original address: 02:4978.
 */
char far * DP_ENTRY interpolate_script_text(char far *text)
{
    char end = 0, ch;
    DP_PRESERVE_REGISTERS;
    *utility_output = 0;
    for (; *text != 0; text++) {
        ch = *text;
        if (strlen(utility_output) > 240) break;
        if (ch == '|') {
            text++;
            if (*text == 'A' || *text == 'a') {
                strcat(utility_output, ss_player_name_script_view);
            }
            if (*text == 'B' || *text == 'b') {
                strcat(utility_output, l2as(pl_strength_script_view));
            }
            if (*text == 'C' || *text == 'c') {
                strcat(utility_output, l2as(ss_amount_script_view));
            }
            if (*text == 'D' || *text == 'd') {
                strcat(utility_output, l2as(pl_charm_script_view));
            }
            if (*text == 'E' || *text == 'e') {
                strcat(utility_output, l2as(pl_experience_script_view));
            }
            if (*text == 'F' || *text == 'f') {
                strcat(utility_output, l2as(pl_gold_script_view));
            }
            if (*text == 'G' || *text == 'g') {
                strcat(utility_output, l2as(pl_bank_script_view));
            }
            if (*text == 'H' || *text == 'h') {
                strcat(utility_output, l2as(pl_level_script_view));
            }
            if (*text == 'I' || *text == 'i') {
                strcat(utility_output, pl_weapon_script_view);
            }
            if (*text == 'J' || *text == 'j') {
                strcat(utility_output, pl_armour_script_view);
            }
            if (*text == 'K' || *text == 'k') {
                strcat(utility_output, l2as(pl_fights_left_script_view));
            }
            if (*text == 'L' || *text == 'l') {
                strcat(utility_output, l2as(*(int *)encounter_data));
            }
            if (*text == 'M' || *text == 'm') {
                strcat(utility_output, version_storage);
            }
            if (*text == 'N' || *text == 'n') {
                strcat(utility_output, name1);
            }
            if (*text == 'O' || *text == 'o') {
                strcat(utility_output, name2);
            }
            if (*text == 'P' || *text == 'p') {
                strcat(utility_output, name3);
            }
            if (*text == 'Q' || *text == 'q') {
                sprintf(scratch, decimal_format_storage, (unsigned char)*((char far *)usaptr + 0xd4));
                strcat(utility_output, scratch);
            }
            if (*text == 'R' || *text == 'r') {
                if (registered_script_view != 0) strcat(utility_output, l2as(trips_per_day_script_view));
                if (registered_script_view == 0) strcat(utility_output, choice_2_script_view);
            }
            if (*text == 'T' || *text == 't') {
                strcat(utility_output, name4);
            }
            if (*text == 'U' || *text == 'u') {
                strcat(utility_output, name5);
            }
            if (*text == 'V' || *text == 'v') {
                strcat(utility_output, name6);
            }
            if (*text == 'W' || *text == 'w') {
                strcat(utility_output, l2as(pl_hit_points_script_view));
            }
            if (*text == 'X' || *text == 'x') {
                strcat(utility_output, l2as(pl_gems_script_view));
            }
            if (*text == 'Z' || *text == 'z') {
                strcpy(second_scratch, time_text());
                strcat(utility_output, second_scratch);
            }
            if (*text == 'Y' || *text == 'y') {
                strcpy(second_scratch, date_text());
                strcat(utility_output, second_scratch);
            }
            if (*text == '!') strcat(utility_output, l2as(value1));
            if (*text == '@') strcat(utility_output, l2as(value2));
            if (*text == '#') strcat(utility_output, l2as(value3));
            if (*text == '$') strcat(utility_output, l2as(value4));
            if (*text == '%') strcat(utility_output, l2as(value5));
            if (*text == '^') strcat(utility_output, l2as(value6));
            if (*text == '&') strcat(utility_output, l2as(value7));
            if (*text == '*') strcat(utility_output, l2as(value8));
            if (*text == '(') strcat(utility_output, l2as(value9));
            continue;
        }
        strcat(utility_output, &ch);
    }
    return utility_output;
}


#pragma option -O-b
/*
 * Choose a random label or assign a random value to VAL1.
 * Original address: 02:5020.
 */
int DP_ENTRY execute_random_command(char far *text)
{
    int limit;
    DP_PRESERVE_REGISTERS;
    if (sameto(random_command, text)) {
        strcpy(scratch, substring(text, 8, 11));
        limit = atol(scratch);
        _BX = rand() % limit + 1;
        sprintf(scratch, random_format, _BX);
        strcpy(command_result, scratch);
        result_ready = 1;
        return 2;
    }
    if (sameto(numeric_command, text)) {
        strcpy(scratch, substring(text, 6, 15));
        limit = atol(scratch);
        _BX = rand() % limit + 1;
        value1 = (int)_BX;
    }
    return 0;
}


/*
 * Choose an inclusive percentage and apply it to the reward amount.
 * Original address: 02:5109.
 */
long DP_ENTRY random_reward_fraction(long amount, float low, float high)
{
    int minimum, maximum, selected;
    float factor;
    DP_PRESERVE_REGISTERS;
    minimum = (int)(low * random_scale);
    maximum = (int)(high * random_scale);
    selected = rand() % (maximum + 1 - minimum) + minimum;
    factor = selected / random_scale;
    _DX = (unsigned long)amount >> 16;
    _AX = (unsigned)amount;
    return (long)((float)(((long)_DX << 16) | (unsigned)_AX) * factor);
}


/*
 * Calculate the randomized gold reward for a LORD level.
 * Original address: 02:517F.
 */
long DP_ENTRY gold_reward_for_level(int argument)
{
    DP_PRESERVE_REGISTERS;
    long award;
    
    _AX = argument;
    award = 0L;
    if (_AX == 1) award = 25L;
    if (_AX == 2) award = 75L;
    if (_AX == 3) award = 250L;
    if (_AX == 4) award = 1250L;
    if (_AX == 5) award = 3750L;
    if (_AX == 6) award = 5000L;
    if (_AX == 7) award = 10000L;
    if (_AX == 8) award = 25000L;
    if (_AX == 9) award = 60000L;
    if (_AX == 10) award = 150000L;
    if (_AX == 11) award = 400000L;
    if (_AX == 12) award = 800000L;
    award *= rand() % 2 + 3;
    return award;
}


/*
 * Calculate the experience reward from the LORD level threshold.
 * Original address: 02:527D.
 */
long DP_ENTRY experience_reward_for_level(int argument)
{
    DP_PRESERVE_REGISTERS;
    long amount;
    
    _AX = argument;
    amount = 0L;
    if (_AX == 1) amount = 1000L;
    if (_AX == 2) amount = 4000L;
    if (_AX == 3) amount = 10000L;
    if (_AX == 4) amount = 40000L;
    if (_AX == 5) amount = 100000L;
    if (_AX == 6) amount = 400000L;
    if (_AX == 7) amount = 1000000L;
    if (_AX == 8) amount = 4000000L;
    if (_AX == 9) amount = 10000000L;
    if (_AX == 10) amount = 40000000L;
    if (_AX == 11) amount = 100000000L;
    if (_AX == 12) amount = 400000000L;
    amount /= 250L;
    if (amount < 10L) amount = 10L;
    return amount;
}


/*
 * Apply a script assignment or arithmetic operation to a VAL slot.
 * Original address: 02:5383.
 */
void DP_ENTRY execute_value_command(char far *text)
{
    int operation = 0;
    unsigned char digit;
    int target, source = 0, slot = 0;
    long amount = 0L;
    DP_PRESERVE_REGISTERS;
    if (sameto(arithmetic_command, text)) {
        if (strlen(text) >= 7) {
            digit = text[4];
            target = digit - '0';
            if (target < 1) target = 0;
            if (target > 9) target = 0;
            if (text[5] == '=') operation = 1;
            if (text[5] == '+') operation = 2;
            if (text[5] == '-') operation = 3;
            if (text[5] == '*') operation = 4;
            if (text[5] == '/') operation = 5;
            if (operation != 0) {
                strcpy(scratch, substring(text, 6, 50));
                do {
                    if (sameto(variable_command, scratch) && strlen(scratch) >= 4) {
                        source = (unsigned char)scratch[3] - '0';
                        if (source < 1) source = 0;
                        if (source <= 9) break;
                        source = 0;
                        break;
                    }
                    if (sameto(name_command, scratch) && strlen(scratch) >= 8) {
                        if (scratch[7] == '1') slot = 1;
                        if (scratch[7] == '2') slot = 2;
                        if (scratch[7] == '3') slot = 3;
                        if (scratch[7] == '4') slot = 4;
                        if (scratch[7] == '5') slot = 5;
                        if (scratch[7] == '6') slot = 6;
                        operation = 6;
                    } else amount = atol(scratch);
                } while (0);
            }
            if (source >= 1 && source <= 9) {
                _BX = source;
                _BX <<= 2;
                _DX = *(unsigned *)((char *)comparison_values + _BX + 2);
                _AX = *(unsigned *)((char *)comparison_values + _BX);
                amount = ((long)_DX << 16) | (unsigned)_AX;
            }
            if (operation == 1 && target >= 1 && target <= 9) {
                _BX = target;
                _BX <<= 2;
                _DX = (unsigned)((unsigned long)amount >> 16);
                _AX = (unsigned)amount;
                *(unsigned *)((char *)comparison_values + _BX + 2) = _DX;
                *(unsigned *)((char *)comparison_values + _BX) = _AX;
            }
            if (operation == 2 && target >= 1 && target <= 9) {
                _BX = target;
                _BX <<= 2;
                _DX = (unsigned long)amount >> 16;
                _AX = (unsigned)amount;
                *(long *)((char *)comparison_values + _BX) += (((long)_DX << 16) | (unsigned)_AX);
            }
            if (operation == 3 && target >= 1 && target <= 9) {
                _BX = target;
                _BX <<= 2;
                _DX = (unsigned long)amount >> 16;
                _AX = (unsigned)amount;
                *(long *)((char *)comparison_values + _BX) -= (((long)_DX << 16) | (unsigned)_AX);
            }
            if (operation == 4 && target >= 1 && target <= 9) comparison_values[target] *= amount;
            if (operation == 5 && target >= 1 && target <= 9) comparison_values[target] /= amount;
            if (operation == 6 && target >= 1 && target <= 9 && slot >= 1 && slot <= 6) comparison_values[target] = atol(names[slot]);
        }
    }
}


/*
 * Compare script values and select the failure label on a mismatch.
 * Original address: 02:568F.
 */
int DP_ENTRY execute_value_comparison(char far *text)
{
    int operation = 0;
    unsigned char digit;
    int first, second = 0, start = 8;
    long right = 0L, left = 0L;
    int matched = 0;
    DP_PRESERVE_REGISTERS;
    if (sameto(compare_command, text)) {
        if (strlen(text) >= 9) {
            digit = text[6];
            first = digit - '0';
            if (first < 1) first = 0;
            if (first > 9) first = 0;
            do {
                _DL = text[7];
                if (_DL == '=') { operation = 1; break; }
                if (_DL == '<') {
                    _DL = text[8];
                    if (_DL == '=') { operation = 5; start = 9; break; }
                    if (_DL == '>') { operation = 6; start = 9; break; }
                    operation = 2;
                    break;
                }
                if (_DL == '>') {
                    _DL = text[8];
                    if (_DL == '=') { operation = 4; start = 9; break; }
                    operation = 3;
                }
            } while (0);
            strcpy(scratch, substring(text, start, 18));
            do {
                if (sameto(variable_command, scratch) && strlen(scratch) >= 4) {
                    second = (unsigned char)scratch[3] - '0';
                    if (second < 1) second = 0;
                    if (second <= 9) break;
                    second = 0;
                } else right = atol(scratch);
            } while (0);
            if (first >= 1 && first <= 9) {
                _BX = first;
                _BX <<= 2;
                _DX = *(unsigned *)((char *)comparison_values + _BX + 2);
                _AX = *(unsigned *)((char *)comparison_values + _BX);
                left = ((long)_DX << 16) | (unsigned)_AX;
            }
            if (second >= 1 && second <= 9) {
                _BX = second;
                _BX <<= 2;
                _DX = *(unsigned *)((char *)comparison_values + _BX + 2);
                _AX = *(unsigned *)((char *)comparison_values + _BX);
                right = ((long)_DX << 16) | (unsigned)_AX;
            }
            if (operation == 1) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) == right) matched = 1;
            }
            if (operation == 2) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) < right) matched = 1;
            }
            if (operation == 3) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) > right) matched = 1;
            }
            if (operation == 4) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) >= right) matched = 1;
            }
            if (operation == 5) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) <= right) matched = 1;
            }
            if (operation == 6) {
                _DX = (unsigned long)left >> 16;
                _AX = (unsigned)left;
                if ((((long)_DX << 16) | (unsigned)_AX) != right) matched = 1;
            }
            if (matched == 0) {
                sprintf(scratch, comparison_error, first);
                strcpy(command_result, scratch);
                result_ready = 1;
                return 2;
            }
        }
    }
    return 0;
}


/*
 * Copy one numbered script string to another.
 * Original address: 02:591C.
 */
void DP_ENTRY copy_script_string(char far *text)
{
    char source[2], destination[2];
    int from;
    DP_PRESERVE_REGISTERS;
    source[0] = 0;
    destination[0] = 0;
    source[1] = 0;
    destination[1] = 0;
    if (strlen(text) >= 9) {
        source[0] = text[5];
        destination[0] = text[8];
        from = atol(source);
        _DX = atol(destination);
        if (from >= 1 && from <= 6 && (int)_DX >= 1 && (int)_DX <= 6)
            strcpy(names[_DX], names[from]);
    }
}


/*
 * Assign literal text to a numbered script string.
 * Original address: 02:59B6.
 */
void DP_ENTRY assign_script_string(char far *text)
{
    char slot;
    DP_PRESERVE_REGISTERS;
    if (strlen(text) >= 10) {
        slot = text[7];
        strcpy(scratch, substring(text, 9, 33));
        strcpy(second_scratch, printable_text(scratch));
        if (slot == '1') strcpy(name1, second_scratch);
        if (slot == '2') strcpy(name2, second_scratch);
        if (slot == '3') strcpy(name3, second_scratch);
        if (slot == '4') strcpy(name4, second_scratch);
        if (slot == '5') strcpy(name5, second_scratch);
        if (slot == '6') strcpy(name6, second_scratch);
    }
}


/*
 * Replace STRING1 with the range selected by /MID.
 * Original address: 02:5AA3.
 */
void DP_ENTRY slice_script_string(char far *text)
{
    char digits[4];
    int comma = 1, first, last;
    DP_PRESERVE_REGISTERS;
    if (strlen(text) >= 5) {
        strcpy(scratch, substring(text, 4, 33));
        strcpy(second_scratch, printable_text(scratch));
        digits[2] = 0;
        digits[1] = 0;
        digits[0] = second_scratch[0];
        if ((unsigned char)second_scratch[1] >= '0' && (unsigned char)second_scratch[1] <= '9') {
            comma++;
            digits[1] = second_scratch[1];
        }
        if (second_scratch[comma] == ',') {
            first = atol(digits);
            strcpy(digits, substring(second_scratch, comma + 1, comma + 2));
            strcpy(buffer, printable_text(digits));
            last = atol(buffer) + first - 1;
            strcpy(scratch, substring(name1, first - 1, last - 1));
            strncpy(name1, printable_text(scratch), 25);
        }
    }
}


/*
 * Compare a script string with literal text or another STRING slot.
 * Original address: 02:5BDA.
 */
int DP_ENTRY compare_script_strings(char far *text)
{
    unsigned char slot;
    DP_PRESERVE_REGISTERS;
    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, printable_text(scratch));
    if (strlen(text) >= 10) {
        slot = text[7];
        strcpy(buffer, empty_text);
        if (sameto(string_1_name_storage, second_scratch)) strcpy(second_scratch, name1);
        if (sameto(string_2_name_storage, second_scratch)) strcpy(second_scratch, name2);
        if (sameto(string_3_name_storage, second_scratch)) strcpy(second_scratch, name3);
        if (sameto(string_4_name_storage, second_scratch)) strcpy(second_scratch, name4);
        if (sameto(string_5_name_storage, second_scratch)) strcpy(second_scratch, name5);
        if (sameto(string_6_name_storage, second_scratch)) strcpy(second_scratch, name6);
        if (slot == '1') strcpy(buffer, name1);
        if (slot == '2') strcpy(buffer, name2);
        if (slot == '3') strcpy(buffer, name3);
        if (slot == '4') strcpy(buffer, name4);
        if (slot == '5') strcpy(buffer, name5);
        if (slot == '6') strcpy(buffer, name6);
        if (!sameas(buffer, second_scratch)) {
            sprintf(scratch, string_label_format_storage, slot);
            strcpy(command_result, scratch);
            result_ready = 1;
            return 2;
        }
    }
    return 0;
}


/*
 * Print the prompt for the current menu, script input, or sysop field.
 * Original address: 02:5E06.
 */
void DP_ENTRY print_command_prompt()
{
    int i;
    char buf[256];
    DP_PRESERVE_REGISTERS;
    if ((usrptr->substt == 8 || usrptr->substt == 1) && haskey(sysop_key_script_view)) {
        print_expanded(sysop_menu_hint_storage);
    }
    if (usrptr->substt == 2) {
        if (!sameas(ss_file_name_script_view, other_menu_path_storage)) {
            strcpy(buf, empty_text_script_view);
            for (i = 1; i <= ss_choice_limit_script_view; i++) {
                sprintf(scratch, decimal_format_storage, i);
                strcat(buf, scratch);
            }
            if (ss_choice_limit_script_view == 0L) strcat(buf, ss_input_prompt_script_view);
            sprintf(scratch, choice_prompt_format_storage, buf);
            print_expanded(scratch);
        } else {
            if (script_count_script_view == 0) print_expanded(menu_no_scripts_prompt_storage);
            if (script_count_script_view != 0) {
                sprintf(scratch, menu_range_prompt_storage, script_count_script_view);
                print_expanded(scratch);
            }
        }
    }
    if (usrptr->substt < 21) {
        sprintf(scratch, command_prompt_format_storage, ss_player_name_script_view);
        print_expanded(scratch);
    }
    if (usrptr->substt == 21) print_expanded(code_1_prompt_storage);
    if (usrptr->substt == 22) print_expanded(code_2_prompt_storage);
    if (usrptr->substt == 23) print_expanded(code_3_prompt_storage);
    if (usrptr->substt == 24) print_expanded(sysop_key_prompt_storage);
    if (usrptr->substt == 25) print_expanded(trips_prompt_storage);
}


/*
 * Write the current player record back to the calling LORD module.
 * Original address: 02:5FF9.
 */
void DP_ENTRY save_player_record()
{
    DP_PRESERVE_REGISTERS;
    usrptr->substt = 8;
    strcpy(target_name, empty_text);
    target_value1 = 0L;
    target_value2 = 0L;
    target_value3 = 0L;
    save_session_state();
    start_script(initial_file, empty_text, 1);
}


#undef module_state
#undef player_bytes
#undef session_bytes
#undef encounter_bytes
#undef player_data
#undef session_data
#undef encounter_data
#undef empty_text
#undef second_scratch
#undef name1
#undef name2
#undef name3
#undef target_name
#undef target_value1
#undef target_value2
#undef target_value3
#undef target_flag
#undef value1
#undef value2
#undef value3
#undef value4
#undef value5
#undef value6
#undef value7
#undef value8
#undef value9
#undef name4
#undef name5
#undef name6
#undef names
#undef numeric_command
#undef command_result
#undef result_ready
#undef initial_file
#undef random_scale
#undef comparison_values
#undef script_count_script_view
#undef sysop_key_script_view
#undef ss_file_name_script_view
#undef ss_choice_limit_script_view
#undef ss_input_prompt_script_view
#undef ss_player_name_script_view
#undef empty_text_script_view
#undef ss_saved_substt_script_view
#undef ss_location_script_view
#undef ss_amount_script_view
#undef ss_source_position_script_view
#undef ss_return_position_script_view
#undef ss_script_size_script_view
#undef ss_destination_position_script_view
#undef ss_wait_until_script_view
#undef newline_text_script_view
#undef mode_read_text_script_view
#undef ansi_empty_script_view
#undef ss_step_script_view
#undef ss_target_size_script_view
#undef pl_strength_script_view
#undef pl_charm_script_view
#undef pl_experience_script_view
#undef pl_gold_script_view
#undef pl_bank_script_view
#undef pl_level_script_view
#undef pl_weapon_script_view
#undef pl_armour_script_view
#undef pl_fights_left_script_view
#undef registered_script_view
#undef trips_per_day_script_view
#undef choice_2_script_view
#undef pl_hit_points_script_view
#undef pl_gems_script_view
#undef lines_this_pass_command_view
#undef interpolated_command_view
#undef pl_hit_max_view
#undef pl_sex_view
#undef pl_class_view
#undef pl_horse_view
#undef script_path_format_command_view
#undef arithmetic_command_view
#undef compare_command_view

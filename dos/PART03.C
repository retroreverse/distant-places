

#include "common.h"
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>

#pragma option -k-

extern char work[0x113]; 
extern char third_scratch[0x113]; 
extern FILE *config_file; 
extern char *line_result; 
extern char *trimmed; 
extern char name_slots[7][26]; 
extern int days; 
extern int registered; 
extern int changed; 
extern char pl_name_len_script_view[]; 
extern char ss_external_key_script_view[]; 
extern char empty_text_script_view[]; 
extern char newline_text_script_view[]; 
extern char player_file_format_script_view[]; 
extern char mode_update_text_storage[]; 
extern char config_path_script_view[]; 
extern char config_missing_error_storage[]; 
extern char registration_code_1_script_view[]; 
extern char registration_code_2_script_view[]; 
extern char registration_code_3_script_view[]; 
extern char sysop_key_script_view[]; 
extern char mode_write_text_script_view[]; 
extern char config_save_error_storage[]; 
extern char string_line_format_script_view[]; 
extern char decimal_line_format_script_view[]; 
extern char exclamation_text_storage[]; 
extern char decimal_format_storage[]; 
extern char registration_result_storage[]; 
extern char registration_format_storage[]; 
extern char system_registration_script_view[]; 
extern char clear_screen_text_script_view[]; 
extern char registered_message_script_view[]; 
extern char unregistered_message_script_view[]; 
extern char sysop_menu_rule_storage[]; 
extern char sysop_menu_code_1_storage[]; 
extern char sysop_menu_code_2_storage[]; 
extern char sysop_menu_code_3_storage[]; 
extern char sysop_menu_key_storage[]; 
extern char sysop_menu_trips_storage[]; 
extern char sysop_menu_save_storage[]; 
extern char sysop_menu_abandon_storage[]; 
extern char ss_player_name_script_view[]; 
extern char stats_title_storage[]; 
extern char stats_location_storage[]; 
extern char ss_location_script_view[]; 
extern char stats_rule_storage[]; 
extern char stats_experience_storage[]; 
extern char stats_level_hits_storage[]; 
extern char stats_fights_storage[]; 
extern char stats_gold_storage[]; 
extern char pl_weapon_script_view[]; 
extern char stats_weapon_storage[]; 
extern char pl_armour_script_view[]; 
extern char stats_armour_storage[]; 
extern char stats_charm_gems_storage[]; 
extern char stats_knight_skill_storage[]; 
extern char stats_mystic_skill_storage[]; 
extern char stats_thief_skill_storage[]; 
extern char stats_horse_storage[]; 
extern char stats_class_knight_storage[]; 
extern char stats_class_mystic_storage[]; 
extern char stats_class_thief_storage[]; 
extern char stats_continue_prompt_storage[]; 
extern char empty_configuration_script_view[]; 
extern char thousands_separator_storage[]; 
extern char ansi_buffer_time_blank_storage[]; 
extern char am_text_storage[]; 
extern char pm_text_storage[]; 
extern char time_format_storage[]; 
extern char string_1_name_storage[]; 
extern char string_2_name_storage[]; 
extern char string_3_name_storage[]; 
extern char string_4_name_storage[]; 
extern char string_5_name_storage[]; 
extern char string_6_name_storage[]; 
extern char samend_label_format_storage[]; 
extern char sameto_label_format_storage[]; 
extern char inside_label_format_storage[]; 
extern char ss_command_result_script_view[]; 
extern int w_0a7d; 
extern int w_0879; 
extern int w_0842; 
extern int w_0848; 
extern int w_0863; 
extern int w_0865; 
extern int w_0871; 
extern int w_086f; 
extern int w_0873; 
extern int w_0896; 
extern int w_08ae; 
extern long l_0898; 
extern long l_0867; 
extern long l_086b; 
extern unsigned char b_08d0; 
extern unsigned char b_08d1; 
extern unsigned char b_08d2; 
extern unsigned char b_08d3; 
extern unsigned char b_08d4; 
extern unsigned char b_08d5; 
extern unsigned char b_08ad; 


void far replace_text(char *, char *, char *);
#ifndef DP_COMBINED_BUILD
void far write_record(char *, char *, int);
#endif
void far print_expanded(char *);
char *far printable_text(char *);
char *far substring(char *, int, int);
void far print_command_prompt(void);
char * DP_ENTRY registration_checksum(char *, int, int, int);
char * DP_ENTRY comma_number(long);
char * DP_ENTRY alltrim(char *);



#define second_scratch ((char *)&second_scratch_storage)
#define work ((char *)&buffer)
#define config_file (*((FILE **)&config_file_storage))
#define line_result (*((char **)&line_result_storage))
#define trimmed (*((char **)&trimmed_view))
#define name_slots ((char (*)[26])&session.ss_names)
#define days (*((int *)&trips_per_day_storage))
#define registered (*((int *)&registered_storage))
#define changed (*((int *)&session.ss_result_ready))
#define pl_name_len_script_view ((char *)&player.pl_name_len)
#define ss_external_key_script_view ((char *)&session.ss_external_key)
#define empty_text_script_view ((char *)&empty_text_storage)
#define newline_text_script_view ((char *)&newline_text_storage)
#define player_file_format_script_view ((char *)&player_file_format_storage)
#define config_path_script_view ((char *)&config_path_storage)
#define registration_code_1_script_view ((char *)&registration_code_1_storage)
#define registration_code_2_script_view ((char *)&registration_code_2_storage)
#define registration_code_3_script_view ((char *)&registration_code_3_storage)
#define sysop_key_script_view ((char *)&sysop_key_storage)
#define mode_write_text_script_view ((char *)&mode_write_text_storage)
#define string_line_format_script_view ((char *)&string_line_format_storage)
#define decimal_line_format_script_view ((char *)&decimal_line_format_storage)
#define system_registration_script_view ((char *)&system_registration_storage)
#define clear_screen_text_script_view ((char *)&clear_screen_text_command_view)
#define registered_message_script_view ((char *)&registered_message_command_view)
#define unregistered_message_script_view ((char *)&unregistered_message_command_view)
#define ss_player_name_script_view ((char *)&session.ss_player_name)
#define ss_location_script_view ((char *)&session.ss_location)
#define pl_weapon_script_view ((char *)&player.pl_weapon)
#define pl_armour_script_view ((char *)&player.pl_armour)
#define empty_configuration_script_view ((char *)&empty_configuration_storage)
#define ss_command_result_script_view ((char *)&session.ss_command_result)
#define w_0a7d (*((int *)&session.ss_record_number))
#define w_0879 (*((int *)&player.pl_level))
#define w_0842 (*((int *)&player.pl_hit_points))
#define w_0848 (*((int *)&player.pl_hit_max))
#define w_0863 (*((int *)&player.pl_fights_left))
#define w_0865 (*((int *)&player.pl_human_left))
#define w_0871 (*((int *)&player.pl_strength))
#define w_086f (*((int *)&player.pl_defence))
#define w_0873 (*((int *)&player.pl_charm))
#define w_0896 (*((int *)&player.pl_gems))
#define w_08ae (*((int *)&player.pl_horse))
#define l_0898 (*((long *)&player.pl_experience))
#define l_0867 (*((long *)&player.pl_gold))
#define l_086b (*((long *)&player.pl_bank))
#define b_08d0 (*((unsigned char *)&player.pl_skill))
#define b_08d1 (*((unsigned char *)&player.pl_skill[1]))
#define b_08d2 (*((unsigned char *)&player.pl_skill[2]))
#define b_08d3 (*((unsigned char *)&player.pl_skill_uses))
#define b_08d4 (*((unsigned char *)&player.pl_skill_uses[1]))
#define b_08d5 (*((unsigned char *)&player.pl_skill_uses[2]))
#define b_08ad (*((unsigned char *)&player.pl_class))
/*
 * Clear the saved caller and enter the initial menu script.
 * Original address: 02:605E.
 */
void DP_ENTRY start_initial_script(void)
{
    DP_PRESERVE_REGISTERS;
    strcpy(work, ss_external_key_script_view);
    replace_text(newline_text_script_view, empty_text_script_view, work);
    sprintf(scratch, player_file_format_script_view, work);
    write_record(pl_name_len_script_view, scratch, w_0a7d);
}

/*
 * Read the sysop settings and clamp the daily trip limit.
 * Original address: 02:60B4.
 */
void DP_ENTRY load_sysop_settings(void)
{
    DP_PRESERVE_REGISTERS;
    if ((config_file = fopen(config_path_script_view, mode_update_text_storage)) == NULL)
        catastro(config_missing_error_storage);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, printable_text(second_scratch));
    strncpy(registration_code_1_script_view, work, 59);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, printable_text(second_scratch));
    strncpy(registration_code_2_script_view, work, 59);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, printable_text(second_scratch));
    strncpy(registration_code_3_script_view, work, 19);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, printable_text(second_scratch));
    strncpy(sysop_key_script_view, work, 19);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, printable_text(second_scratch));
    days = atol(work);
    if (days < 3) days = 3;
    if (days > 30) days = 30;
    fclose(config_file);
}

/*
 * Write the sysop settings in the format accepted by the loader.
 * Original address: 02:62CB.
 */
void DP_ENTRY save_sysop_settings(void)
{
    DP_PRESERVE_REGISTERS;
    if ((config_file = fopen(config_path_script_view, mode_write_text_script_view)) == NULL)
        catastro(config_save_error_storage);
    fprintf(config_file, string_line_format_script_view, registration_code_1_script_view);
    fprintf(config_file, string_line_format_script_view, registration_code_2_script_view);
    fprintf(config_file, string_line_format_script_view, registration_code_3_script_view);
    fprintf(config_file, string_line_format_script_view, sysop_key_script_view);
    fprintf(config_file, decimal_line_format_script_view, days);
    fclose(config_file);
}

/*
 * Format the checksum used by the existing registration settings check.
 * Original address: 02:6386.
 */
char * DP_ENTRY registration_checksum(char *text, int first, int second, int third)
{
    DP_PRESERVE_REGISTERS;
    char a[10], b[10], c[10];
    char *result;
    int i, sum;
    char output[256] = "";
    char input[76];
    result = registration_result_storage;
    if (strlen(text) < 5) {
        strcpy(utility_output, exclamation_text_storage);
        return utility_output;
    }
    strcpy(input, text);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); ++i) {
        _DL = *(unsigned char _ss *)((unsigned)input + i);
        sum += (unsigned char)_DL * first;
    }
    sprintf(a, decimal_format_storage, sum);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); i += 2) {
        _DL = *(unsigned char _ss *)((unsigned)input + i);
        sum += (unsigned char)_DL * second;
    }
    sprintf(b, decimal_format_storage, sum);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); i += 3) {
        _DL = *(unsigned char _ss *)((unsigned)input + i);
        sum += (unsigned char)_DL + third;
    }
    sprintf(c, decimal_format_storage, sum);
    sprintf(output, registration_format_storage, a, b, c);
    strcpy(result, output);
    return result;
}


/*
 * Check the current settings and display the sysop editing menu.
 * Original address: 02:6511.
 */
void DP_ENTRY show_sysop_settings(void)
{
    DP_PRESERVE_REGISTERS;
    registered = 0;
    strcpy(work, registration_checksum(registration_code_1_script_view, 2, 5, 13));
    strcpy(second_scratch, registration_checksum(system_registration_script_view, 2, 5, 13));
    if (sameas(registration_code_2_script_view, work) && sameas(registration_code_3_script_view, second_scratch))
        registered = rand() % 9999 + 1;
    print_expanded(clear_screen_text_script_view);
    if (registered != 0) print_expanded(registered_message_script_view);
    if (registered == 0) print_expanded(unregistered_message_script_view);
    print_expanded(sysop_menu_rule_storage);
    sprintf(scratch, sysop_menu_code_1_storage, registration_code_1_script_view);
    print_expanded(scratch);
    sprintf(scratch, sysop_menu_code_2_storage, registration_code_2_script_view);
    print_expanded(scratch);
    sprintf(scratch, sysop_menu_code_3_storage, registration_code_3_script_view);
    print_expanded(scratch);
    sprintf(scratch, sysop_menu_key_storage, sysop_key_script_view);
    print_expanded(scratch);
    sprintf(scratch, sysop_menu_trips_storage, days);
    print_expanded(scratch);
    print_expanded(sysop_menu_rule_storage);
    print_expanded(sysop_menu_save_storage);
    print_expanded(sysop_menu_abandon_storage);
    print_expanded(sysop_menu_rule_storage);
    print_command_prompt();
}

/*
 * Display the player's LORD statistics and current script location.
 * Original address: 02:669E.
 */
void DP_ENTRY show_player_statistics(void)
{
    DP_PRESERVE_REGISTERS;
    prf(clear_screen_text_script_view);
    sprintf(scratch, stats_title_storage, ss_player_name_script_view);
    print_expanded(scratch);
    print_expanded(stats_location_storage);
    print_expanded(ss_location_script_view);
    prf(newline_text_script_view);
    print_expanded(stats_rule_storage);
    sprintf(scratch, stats_experience_storage, comma_number(l_0898));
    print_expanded(scratch);
    strcpy(scratch, comma_number(w_0879));
    strcpy(second_scratch, comma_number(w_0842));
    strcpy(third_scratch, comma_number(w_0848));
    sprintf(work, stats_level_hits_storage, scratch, second_scratch, third_scratch);
    print_expanded(work);
    strcpy(scratch, comma_number(w_0863));
    strcpy(second_scratch, comma_number(w_0865));
    sprintf(work, stats_fights_storage, scratch, second_scratch);
    print_expanded(work);
    strcpy(scratch, comma_number(l_0867));
    strcpy(second_scratch, comma_number(l_086b));
    sprintf(work, stats_gold_storage, scratch, second_scratch);
    print_expanded(work);
    strcpy(second_scratch, comma_number(w_0871));
    sprintf(work, stats_weapon_storage, pl_weapon_script_view, second_scratch);
    print_expanded(work);
    strcpy(second_scratch, comma_number(w_086f));
    sprintf(work, stats_armour_storage, pl_armour_script_view, second_scratch);
    print_expanded(work);
    strcpy(scratch, comma_number(w_0873));
    strcpy(second_scratch, comma_number(w_0896));
    sprintf(work, stats_charm_gems_storage, scratch, second_scratch);
    print_expanded(work);
    if (b_08d0 != 0) {
        strcpy(scratch, comma_number((unsigned)b_08d0));
        strcpy(second_scratch, comma_number((unsigned)b_08d3));
        sprintf(work, stats_knight_skill_storage, scratch, second_scratch);
        print_expanded(work);
    }
    if (b_08d1 != 0) {
        strcpy(scratch, comma_number((unsigned)b_08d1));
        strcpy(second_scratch, comma_number((unsigned)b_08d4));
        sprintf(work, stats_mystic_skill_storage, scratch, second_scratch);
        print_expanded(work);
    }
    if (b_08d2 != 0) {
        strcpy(scratch, comma_number((unsigned)b_08d2));
        strcpy(second_scratch, comma_number((unsigned)b_08d5));
        sprintf(work, stats_thief_skill_storage, scratch, second_scratch);
        print_expanded(work);
    }
    if (b_08d0 != 0 || b_08d1 != 0 || b_08d2 != 0) prf(newline_text_script_view);
    if (w_08ae == 1) print_expanded(stats_horse_storage);
    if (b_08ad == 1) print_expanded(stats_class_knight_storage);
    if (b_08ad == 2) print_expanded(stats_class_mystic_storage);
    if (b_08ad == 3) print_expanded(stats_class_thief_storage);
    print_expanded(stats_continue_prompt_storage);
}

/*
 * Format a signed game value with thousands separators.
 * Original address: 02:6AE3.
 */
char * DP_ENTRY comma_number(long value)
{
    DP_PRESERVE_REGISTERS;
    int i;
    char letter[2];
    int group = 0;
    char digits[30], reverse[30], output[30];
    letter[0] = 0;
    letter[1] = 0;
    strcpy(digits, l2as(value));
    strcpy(reverse, empty_configuration_script_view);
    for (i = strlen(digits) - 1; i >= 0; --i) {
        letter[0] = *(char _ss *)((unsigned)digits + i);
        if (group >= 3) {
            group = 0;
            strcat(reverse, thousands_separator_storage);
        }
        ++group;
        strcat(reverse, letter);
    }
    strcpy(output, empty_configuration_script_view);
    for (i = strlen(reverse) - 1; i >= 0; --i) {
        letter[0] = *(char _ss *)((unsigned)reverse + i);
        strcat(output, letter);
    }
    strcpy(datetime_output, output);
    return datetime_output;
}


/*
 * Format the host's current date for a script substitution.
 * Original address: 02:6BEF.
 */
char * DP_ENTRY date_text(void)
{
    DP_PRESERVE_REGISTERS;
    strcpy(datetime_output, ncdate(today()));
    return datetime_output;
}

/*
 * Format the host's current time for a script substitution.
 * Original address: 02:6C20.
 */
char * DP_ENTRY time_text(void)
{
    DP_PRESERVE_REGISTERS;
    char hour_text[4], suffix[4];
    int hour;
    strcpy(work, ansi_buffer_time_blank_storage);
    strcpy(scratch, nctime(now()));
    hour_text[0] = scratch[0];
    hour_text[1] = scratch[1];
    hour_text[2] = 0;
    strcpy(suffix, am_text_storage);
    hour = atol(hour_text);
    if (hour >= 12) strcpy(suffix, pm_text_storage);
    if (hour > 12) hour -= 12;
    if (hour == 0) hour = 12;
    sprintf(work, time_format_storage, l2as(hour), (unsigned char)scratch[3], (unsigned char)scratch[4], suffix);
    strcpy(datetime_output, work);
    return datetime_output;
}

/*
 * Trim the numbered STRING slot selected by the script command.
 * Original address: 02:6D04.
 */
void DP_ENTRY trim_name(char *text)
{
    DP_PRESERVE_REGISTERS;
    char digit[2];
    int slot;
    digit[0] = 0;
    digit[1] = 0;
    if (strlen(text) >= 9) {
        digit[0] = text[8];
        slot = atol(digit);
        if (slot >= 1 && slot <= 6) {
            strcpy(scratch, alltrim(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
        }
    }
}

/*
 * Remove LORD color markup from the selected STRING slot.
 * Original address: 02:6D8E.
 */
void DP_ENTRY strip_name_color(char *text)
{
    DP_PRESERVE_REGISTERS;
    char digit[2];
    int slot;
    digit[0] = 0;
    digit[1] = 0;
    if (strlen(text) >= 7) {
        digit[0] = text[6];
        slot = atol(digit);
        if (slot >= 1 && slot <= 6) {
            strcpy(scratch, removecolor(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
        }
    }
}

/*
 * Apply the requested case conversion to a script STRING slot.
 * Original address: 02:6E18.
 */
void DP_ENTRY case_name(char *text, int mode)
{
    DP_PRESERVE_REGISTERS;
    char digit[2];
    int slot;
    digit[0] = 0;
    digit[1] = 0;
    if (strlen(text) >= 7) {
        digit[0] = text[6];
        slot = atol(digit);
        if (slot >= 1 && slot <= 6) {
            if (mode == 1) {
            strcpy(scratch, ucase(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
            }
            if (mode == 2) {
            strcpy(scratch, lcase(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
            }
            if (mode == 3) {
            strcpy(scratch, mcase(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
            }
            if (mode == 4) {
            strcpy(scratch, ocase(name_slots[slot]));
            strcpy(name_slots[slot], scratch);
            }
        }
    }
}

/*
 * Test whether a script string ends with the supplied text.
 * Original address: 02:6F6B.
 */
int DP_ENTRY replace_name(char *text)
{
    DP_PRESERVE_REGISTERS;
    unsigned char digit;
    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, printable_text(scratch));
    if (strlen(text) >= 10) {
        digit = text[7];
        strcpy(work, empty_configuration_script_view);
        if (sameto(string_1_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[1]);
        if (sameto(string_2_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[2]);
        if (sameto(string_3_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[3]);
        if (sameto(string_4_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[4]);
        if (sameto(string_5_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[5]);
        if (sameto(string_6_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[6]);
        if (digit == '1') strcpy(work, name_slots[1]);
        if (digit == '2') strcpy(work, name_slots[2]);
        if (digit == '3') strcpy(work, name_slots[3]);
        if (digit == '4') strcpy(work, name_slots[4]);
        if (digit == '5') strcpy(work, name_slots[5]);
        if (digit == '6') strcpy(work, name_slots[6]);
        if (!samend(work, second_scratch)) {
            sprintf(scratch, samend_label_format_storage, digit);
            strcpy(ss_command_result_script_view, scratch);
            changed = 1;
            return 2;
        }
    }
    return 0;
}

/*
 * Test whether a script string begins with the supplied text.
 * Original address: 02:7197.
 */
int DP_ENTRY append_name(char *text)
{
    DP_PRESERVE_REGISTERS;
    unsigned char digit;
    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, printable_text(scratch));
    if (strlen(text) >= 10) {
        digit = text[7];
        strcpy(work, empty_configuration_script_view);
        if (sameto(string_1_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[1]);
        if (sameto(string_2_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[2]);
        if (sameto(string_3_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[3]);
        if (sameto(string_4_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[4]);
        if (sameto(string_5_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[5]);
        if (sameto(string_6_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[6]);
        if (digit == '1') strcpy(work, name_slots[1]);
        if (digit == '2') strcpy(work, name_slots[2]);
        if (digit == '3') strcpy(work, name_slots[3]);
        if (digit == '4') strcpy(work, name_slots[4]);
        if (digit == '5') strcpy(work, name_slots[5]);
        if (digit == '6') strcpy(work, name_slots[6]);
        if (!sameto(second_scratch, work)) {
            sprintf(scratch, sameto_label_format_storage, digit);
            strcpy(ss_command_result_script_view, scratch);
            changed = 1;
            return 2;
        }
    }
    return 0;
}

/*
 * Test whether the supplied text occurs inside a script string.
 * Original address: 02:73C3.
 */
int DP_ENTRY prepend_name(char *text)
{
    DP_PRESERVE_REGISTERS;
    unsigned char digit;
    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, printable_text(scratch));
    if (strlen(text) >= 10) {
        digit = text[7];
        strcpy(work, empty_configuration_script_view);
        if (sameto(string_1_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[1]);
        if (sameto(string_2_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[2]);
        if (sameto(string_3_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[3]);
        if (sameto(string_4_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[4]);
        if (sameto(string_5_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[5]);
        if (sameto(string_6_name_storage, second_scratch))
            strcpy(second_scratch, name_slots[6]);
        if (digit == '1') strcpy(work, name_slots[1]);
        if (digit == '2') strcpy(work, name_slots[2]);
        if (digit == '3') strcpy(work, name_slots[3]);
        if (digit == '4') strcpy(work, name_slots[4]);
        if (digit == '5') strcpy(work, name_slots[5]);
        if (digit == '6') strcpy(work, name_slots[6]);
        if (!samein(second_scratch, work)) {
            sprintf(scratch, inside_label_format_storage, digit);
            strcpy(ss_command_result_script_view, scratch);
            changed = 1;
            return 2;
        }
    }
    return 0;
}

/*
 * Trim whitespace at both ends of a string.
 * Original address: 02:75EF.
 */
char * DP_ENTRY alltrim(char *text)
{
    DP_PRESERVE_REGISTERS;
    int length;
    trimmed = skpwht(text);
    length = depad(trimmed);
    if (length > 0) ;
    strcpy(datetime_output, trimmed);
    return datetime_output;
}


/*
 * Remove LORD color markers and their following color bytes.
 * Original address: 02:764B.
 */
char DP_FAR * DP_FAR _loadds removecolor(char DP_FAR *text)
{
    DP_PRESERVE_REGISTERS;
    char letter[2];
    letter[1] = 0;
    utility_output[0] = 0;
    while (*text) {
        letter[0] = *text;
        if (strlen(utility_output) > 240)
            break;
        if (letter[0] != '`')
            strcat(utility_output, letter);
        else
            ++text;
        ++text;
    }
    return utility_output;
}


/*
 * Convert a string to upper case in place.
 * Original address: 02:76BB.
 */
char DP_FAR * DP_FAR _loadds ucase(char DP_FAR *text)
{
    DP_PRESERVE_REGISTERS;
    int i;
    strcpy(scratch, text);
    for (i = 0; (unsigned)i < strlen(scratch); ++i)
        scratch[i] = (char)toupper((unsigned char)scratch[i]);
    strcpy(utility_output, scratch);
    return utility_output;
}


/*
 * Convert a string to lower case in place.
 * Original address: 02:772B.
 */
char DP_FAR * DP_FAR _loadds lcase(char DP_FAR *text)
{
    DP_PRESERVE_REGISTERS;
    int i;
    strcpy(scratch, text);
    for (i = 0; (unsigned)i < strlen(scratch); ++i)
        scratch[i] = (char)tolower((unsigned char)scratch[i]);
    strcpy(utility_output, scratch);
    return utility_output;
}


/*
 * Upper-case the string, then lower-case its vowels.
 * Original address: 02:779B.
 */
char * DP_ENTRY ocase(char *text)
{
    DP_PRESERVE_REGISTERS;
    int i;
    strcpy(second_scratch, text);
    strcpy(scratch, ucase(second_scratch));
    for (i = 0; (unsigned)i < strlen(scratch); ++i) {
        
        _DL = scratch[i];
        scratch[i] = (char)toupper((unsigned char)_DL);
        _DL = scratch[i];
        if (_DL == 'A' || _DL == 'I' || _DL == 'O' || _DL == 'E' || _DL == 'U')
            scratch[i] = (char)tolower((unsigned char)_DL);
    }
    strcpy(utility_output, scratch);
    return utility_output;
}


/*
 * Capitalize each space-delimited word and lower-case its remaining letters.
 * Original address: 02:7858.
 */
char DP_FAR * DP_FAR _loadds mcase(char DP_FAR *text)
{
    DP_PRESERVE_REGISTERS;
    int i;
    int beginning = 1;
    strcpy(scratch, text);
    for (i = 0; (unsigned)i < strlen(scratch); ++i) {
        if (beginning == 1)
            scratch[i] = (char)toupper((unsigned char)scratch[i]);
        else
            scratch[i] = (char)tolower((unsigned char)scratch[i]);
        if (scratch[i] == ' ')
            beginning = 1;
        else
            beginning = 0;
    }
    strcpy(utility_output, scratch);
    return utility_output;
}


#undef second_scratch
#undef work
#undef config_file
#undef line_result
#undef trimmed
#undef name_slots
#undef days
#undef registered
#undef changed
#undef pl_name_len_script_view
#undef ss_external_key_script_view
#undef empty_text_script_view
#undef newline_text_script_view
#undef player_file_format_script_view
#undef config_path_script_view
#undef registration_code_1_script_view
#undef registration_code_2_script_view
#undef registration_code_3_script_view
#undef sysop_key_script_view
#undef mode_write_text_script_view
#undef string_line_format_script_view
#undef decimal_line_format_script_view
#undef system_registration_script_view
#undef clear_screen_text_script_view
#undef registered_message_script_view
#undef unregistered_message_script_view
#undef ss_player_name_script_view
#undef ss_location_script_view
#undef pl_weapon_script_view
#undef pl_armour_script_view
#undef empty_configuration_script_view
#undef ss_command_result_script_view
#undef w_0a7d
#undef w_0879
#undef w_0842
#undef w_0848
#undef w_0863
#undef w_0865
#undef w_0871
#undef w_086f
#undef w_0873
#undef w_0896
#undef w_08ae
#undef l_0898
#undef l_0867
#undef l_086b
#undef b_08d0
#undef b_08d1
#undef b_08d2
#undef b_08d3
#undef b_08d4
#undef b_08d5
#undef b_08ad

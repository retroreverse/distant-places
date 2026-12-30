#include "aliases.h"
#include "part02.h"
/*
 * Print the prompt for the current menu, script input, or sysop field.
 * Original address: 0x00406A95.
 */
void print_command_prompt()
{
    short i;
    char choices[256];

    if ((usrptr->substt == 8 || usrptr->substt == 1) && haskey(sysop_key))
    {
        print_expanded(sysop_menu_hint);
    }
    if (usrptr->substt == 2)
    {
        if (!sameas(session.ss_file_name, other_menu_path))
        {
            strcpy(choices, empty_text);
            for (i = 1; i <= session.ss_choice_limit; i++)
            {
                sprintf(scratch, decimal_format, i);
                strcat(choices, scratch);
            }
            if (session.ss_choice_limit == 0L)
                strcat(choices, session.ss_input_prompt);
            sprintf(scratch, choice_prompt_format, choices);
            print_expanded(scratch);
        }
        else
        {
            if (module_settings.script_count == 0)
                print_expanded(menu_no_scripts_prompt);
            if (module_settings.script_count != 0)
            {
                sprintf(scratch, menu_range_prompt, module_settings.script_count);
                print_expanded(scratch);
            }
        }
    }
    if (usrptr->substt < 21)
    {
        sprintf(scratch, command_prompt_format, session.ss_player_name);
        print_expanded(scratch);
    }
    if (usrptr->substt == 21)
        print_expanded(code_1_prompt);
    if (usrptr->substt == 22)
        print_expanded(code_2_prompt);
    if (usrptr->substt == 23)
        print_expanded(code_3_prompt);
    if (usrptr->substt == 24)
        print_expanded(sysop_key_prompt);
    if (usrptr->substt == 25)
        print_expanded(trips_prompt);
}

#include "aliases.h"
#include "part02.h"
/*
 * Compare a script string with literal text or another STRING slot.
 * Original address: 0x00406884.
 */
short compare_script_strings(char *text)
{
    unsigned char slot;

    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, printable_text(scratch));
    if (strlen(text) >= 10)
    {
        slot = text[7];
        strcpy(work, empty_compare_name);
        if (sameto(string_1_name, second_scratch))
            strcpy(second_scratch, session.ss_names[1]);
        if (sameto(string_2_name, second_scratch))
            strcpy(second_scratch, session.ss_names[2]);
        if (sameto(string_3_name, second_scratch))
            strcpy(second_scratch, session.ss_names[3]);
        if (sameto(string_4_name, second_scratch))
            strcpy(second_scratch, session.ss_names[4]);
        if (sameto(string_5_name, second_scratch))
            strcpy(second_scratch, session.ss_names[5]);
        if (sameto(string_6_name, second_scratch))
            strcpy(second_scratch, session.ss_names[6]);
        if (slot == '1')
            strcpy(work, session.ss_names[1]);
        if (slot == '2')
            strcpy(work, session.ss_names[2]);
        if (slot == '3')
            strcpy(work, session.ss_names[3]);
        if (slot == '4')
            strcpy(work, session.ss_names[4]);
        if (slot == '5')
            strcpy(work, session.ss_names[5]);
        if (slot == '6')
            strcpy(work, session.ss_names[6]);
        if (sameas(work, second_scratch))
            return 0;
        {
            sprintf(scratch, string_label_format, slot);
            strcpy(session.ss_command_result, scratch);
            session.ss_result_ready = 1;
            return 2;
        }
    }
    return 0;
}

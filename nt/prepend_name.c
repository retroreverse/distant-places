#include "aliases.h"
#include "part03.h"
/*
 * Test whether the supplied text occurs inside a script string.
 * Original address: 0x00407F5A.
 */
short prepend_name(char *text)
{

    unsigned char digit;
    strcpy(second_scratch, text);
    strcpy(scratch, substring(second_scratch, 9, 33));
    strcpy(second_scratch, clean_line(scratch));
    if (strlen(text) >= 10)
    {
        digit = text[7];
        strcpy(work, empty_inside_name);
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
        if (digit == '1')
            strcpy(work, session.ss_names[1]);
        if (digit == '2')
            strcpy(work, session.ss_names[2]);
        if (digit == '3')
            strcpy(work, session.ss_names[3]);
        if (digit == '4')
            strcpy(work, session.ss_names[4]);
        if (digit == '5')
            strcpy(work, session.ss_names[5]);
        if (digit == '6')
            strcpy(work, session.ss_names[6]);
        if (samein(second_scratch, work))
            return 0;
        {
            sprintf(scratch, inside_label_format, digit);
            strcpy(session.ss_command_result, scratch);
            session.ss_result_ready = 1;
            return 2;
        }
    }
    return 0;
}

#include "aliases.h"
#include "part02.h"
/*
 * Assign literal text to a numbered script string.
 * Original address: 0x00406686.
 */
void assign_script_string(char *text)
{
    char slot;

    if (strlen(text) >= 10)
    {
        slot = text[7];
        strcpy(scratch, substring(text, 9, 33));
        strcpy(second_scratch, printable_text(scratch));
        if (slot == '1')
            strcpy(session.ss_names[1], second_scratch);
        if (slot == '2')
            strcpy(session.ss_names[2], second_scratch);
        if (slot == '3')
            strcpy(session.ss_names[3], second_scratch);
        if (slot == '4')
            strcpy(session.ss_names[4], second_scratch);
        if (slot == '5')
            strcpy(session.ss_names[5], second_scratch);
        if (slot == '6')
            strcpy(session.ss_names[6], second_scratch);
    }
}

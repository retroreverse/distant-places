#include "aliases.h"
#include "part02.h"
/*
 * Choose a random label or assign a random value to VAL1.
 * Original address: 0x00405E6D.
 */
short execute_random_command(char *text)
{
    short limit, selected;

    if (sameto(random_command, text))
    {
        strcpy(scratch, substring(text, 8, 11));
        limit = atol(scratch);
        selected = rand() % limit + 1;
        sprintf(scratch, random_format, selected);
        strcpy(session.ss_command_result, scratch);
        session.ss_result_ready = 1;
        return 2;
    }
    if (sameto(numeric_command, text))
    {
        strcpy(scratch, substring(text, 6, 15));
        limit = atol(scratch);
        selected = rand() % limit + 1;
        session.ss_values[1] = (short)selected;
        return 0;
    }
    return 0;
}

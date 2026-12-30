#include "aliases.h"
#include "part02.h"
/*
 * Replace STRING1 with the range selected by /MID.
 * Original address: 0x00406763.
 */
void slice_script_string(char *text)
{
    char digits[4];
    short comma = 1, first, last;

    if (strlen(text) >= 5)
    {
        strcpy(scratch, substring(text, 4, 33));
        strcpy(second_scratch, printable_text(scratch));
        digits[2] = 0;
        digits[1] = 0;
        digits[0] = second_scratch[0];
        if ((unsigned char)second_scratch[1] >= '0' && (unsigned char)second_scratch[1] <= '9')
        {
            comma++;
            digits[1] = second_scratch[1];
        }
        if (second_scratch[comma] == ',')
        {
            first = atol(digits);
            strcpy(digits, substring(second_scratch, comma + 1, comma + 2));
            strcpy(work, printable_text(digits));
            last = atol(work) + first - 1;
            strcpy(scratch, substring(session.ss_names[1], first - 1, last - 1));
            strncpy(session.ss_names[1], printable_text(scratch), 25);
        }
    }
}

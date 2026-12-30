#include "aliases.h"
#include "part03.h"
/*
 * Format a signed game value with thousands separators.
 * Original address: 0x004076CD.
 */
char *comma_number(long value)
{

    short i;
    char storage[108];
    char digits[28], reverse[32], output[32];
    register short group;
    register char *letter;
    /* These no-op reads retain Borland's observed register priorities (sic). */
    (void)group;
    (void)group;
    (void)group;
    (void)group;
    (void)group;
    (void)group;
    (void)group;
    (void)group;
    letter = storage + 2;
    group = 0;

    letter[0] = 0;
    letter[1] = 0;
    strcpy(digits, l2as(value));
    strcpy(reverse, empty_reversed_number);
    for (i = strlen(digits) - 1; i >= 0; --i)
    {
        letter[0] = digits[i];
        if (group >= 3)
        {
            group = 0;
            strcat(reverse, thousands_separator);
        }
        ++group;
        strcat(reverse, letter);
    }
    strcpy(output, number_empty);
    for (i = strlen(reverse) - 1; i >= 0; --i)
    {
        letter[0] = reverse[i];
        strcat(output, letter);
    }
    strcpy(datetime_output, output);
    return datetime_output;
}

#include "aliases.h"
#include "part03.h"
/*
 * Trim whitespace at both ends of a string.
 * Original address: 0x0040816B.
 */
char *alltrim(char *text)
{

    short length;
    trimmed = skpwht(text);
    length = depad(trimmed);
    /* Keep the otherwise empty test for the observed Borland branch (sic). */
    if (length > 0)
        ;
    strcpy(datetime_output, trimmed);
    return datetime_output;
}

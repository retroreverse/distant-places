#include "aliases.h"
#include "nt.h"
/*
 * Convert a string to lower case in place.
 * Original address: 0x00408254.
 */
char *lcase(char *text)
{
    short i;
    strcpy(scratch, text);
    for (i = 0; i < strlen(scratch); ++i)
        scratch[i] = (char)tolower((unsigned char)scratch[i]);
    strcpy(utility_output, scratch);
    return utility_output;
}

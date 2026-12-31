#include "aliases.h"
#include "nt.h"
/*
 * Convert a string to lower case in place.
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

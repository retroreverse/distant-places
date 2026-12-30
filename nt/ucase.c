#include "aliases.h"
#include "nt.h"
/*
 * Convert a string to upper case in place.
 * Original address: 0x004081FE.
 */
char *ucase(char *text)
{
    short i;
    strcpy(scratch, text);
    for (i = 0; i < strlen(scratch); ++i)
        scratch[i] = (char)toupper((unsigned char)scratch[i]);
    strcpy(utility_output, scratch);
    return utility_output;
}

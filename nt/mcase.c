#include "aliases.h"
#include "nt.h"
/*
 * Capitalize each space-delimited word and lower-case its remaining letters.
 * Original address: 0x0040834D.
 */
char *mcase(char *text)
{
    short i;
    short beginning = 1;
    strcpy(scratch, text);
    for (i = 0; i < strlen(scratch); ++i)
    {
        if (beginning == 1)
            scratch[i] = (char)toupper((unsigned char)scratch[i]);
        else
            scratch[i] = (char)tolower((unsigned char)scratch[i]);
        if (scratch[i] == ' ')
            beginning = 1;
        else
            beginning = 0;
    }
    strcpy(utility_output, scratch);
    return utility_output;
}

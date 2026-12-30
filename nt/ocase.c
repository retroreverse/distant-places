#include "aliases.h"
#include "nt.h"
/*
 * Upper-case the string, then lower-case its vowels.
 * Original address: 0x004082AA.
 */
char *ocase(char *text)
{
    short i;
    unsigned char letter;
    strcpy(second_scratch, text);
    strcpy(scratch, ucase(second_scratch));
    for (i = 0; i < strlen(scratch); ++i)
    {
        letter = scratch[i];
        scratch[i] = (char)toupper(letter);
        letter = scratch[i];
        if (letter == 'A' || letter == 'I' || letter == 'O' || letter == 'E' || letter == 'U')
            scratch[i] = (char)tolower(letter);
    }
    strcpy(utility_output, scratch);
    return utility_output;
}

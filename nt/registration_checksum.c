#include "aliases.h"
#include "part03.h"
/*
 * Format the checksum used by the existing registration settings check.
 * Original address: 0x00406FA4.
 */
char *registration_checksum(char *text, short first, short second, short third)
{

    char a[10], b[10], c[10];
    char *result;
    short i, sum;
    unsigned char letter;
    char output[256] = "";
    char input[76];
    result = registration_result;
    if (strlen(text) < 5)
    {
        strcpy(utility_output, exclamation_text);
        return utility_output;
    }
    strcpy(input, text);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); ++i)
    {
        letter = input[i];
        sum += (unsigned char)letter * first;
    }
    sprintf(a, decimal_format, sum);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); i += 2)
    {
        letter = input[i];
        sum += (unsigned char)letter * second;
    }
    sprintf(b, decimal_format, sum);
    sum = 0;
    for (i = 0; (unsigned)i < strlen(input); i += 3)
    {
        letter = input[i];
        sum += (unsigned char)letter + third;
    }
    sprintf(c, decimal_format, sum);
    sprintf(output, registration_format, a, b, c);
    strcpy(result, output);
    return result;
}

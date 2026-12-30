#include "aliases.h"
#include "part01.h"
/*
 * Replace case-insensitive matches, restarting after each replacement.
 * Original address: 0x00401263.
 */
void replace_text(char *find, char *replacement, char *text)
{
    short i, j, matched;
    char result[500], upper_find[200], upper_text[500];
restart:
    strcpy(result, empty_text);
    strcpy(upper_text, text);
    strcpy(upper_find, find);
    strupr(upper_text);
    strupr(upper_find);
    if (strstr(upper_text, upper_find))
    {
        matched = -1;
        strcpy(result, empty_text);
        for (i = 0; i < strlen(text); ++i)
        {
            if (matched > -1)
            {
                if (toupper((unsigned char)text[i]) == toupper((unsigned char)find[matched]))
                {
                    if (strlen(find) == matched + 1)
                    {
                    replace_match:
                        i = i - strlen(find);
                        ++i;
                        for (j = 0; j < i; ++j)
                            result[j] = text[j];
                        for (j = 0; j < strlen(replacement); ++j)
                            result[i + j] = replacement[j];
                        result[strlen(replacement) + i] = 0;
                        for (j = 0; j < strlen(text) - i - strlen(find); ++j)
                            result[strlen(replacement) + i + j] = text[strlen(find) + i + j];
                        result[strlen(text) - strlen(find) + strlen(replacement)] = 0;
                        strcpy(text, result);
                        /* Re-enter the shared search setup without another frame (sic). */
                        goto restart;
                    }
                    ++matched;
                }
                else
                    matched = -1;
            }
            if (matched == -1)
            {
                if (toupper((unsigned char)text[i]) == toupper((unsigned char)find[0]))
                {
                    if ((unsigned char)text[i] < 'a')
                        replacement[0] = toupper((unsigned char)replacement[0]);
                    matched = 1;
                    if (strlen(find) == 1)
                        /* Share the replacement body with a completed long match (sic). */
                        goto replace_match;
                }
            }
        }
    }
}

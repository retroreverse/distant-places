#include "aliases.h"
#include "nt.h"
/*
 * Remove LORD color markers and their following color bytes.
 * Original address: 0x004081A6.
 */
char *removecolor(char *text)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char reserved[2]; /* +0x00 */
        char letter[106]; /* +0x02 */
    } frame;
    frame.letter[1] = 0;
    utility_output[0] = 0;
    while (*text)
    {
        frame.letter[0] = *text;
        if (strlen(utility_output) > 240)
            return utility_output;
        if (frame.letter[0] != '`')
            strcat(utility_output, frame.letter);
        else
            ++text;
        ++text;
    }
    return utility_output;
}

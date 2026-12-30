#include "aliases.h"
#include "part02.h"
/*
 * Copy the inclusive character range used by script command operands.
 * Original address: 0x00404537.
 */
char *substring(char *text, short first, short last)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char reserved[2];    /* +0x00 */
        char character[106]; /* +0x02 */
    } frame;
    short index;

    index = 0;
    frame.character[1] = 0;
    utility_output[0] = 0;
    while (*text)
    {
        if (index >= first && index <= last)
        {
            frame.character[0] = *text;
            strcat(utility_output, frame.character);
        }
        text++;
        index++;
    }
    return utility_output;
}

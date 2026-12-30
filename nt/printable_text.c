#include "aliases.h"
#include "part01.h"
/*
 * Remove control characters from script and configuration text.
 * Original address: 0x00403B5F.
 */
char *printable_text(char *text)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char reserved[2];    /* +0x00 */
        char character[106]; /* +0x02 */
    } frame;

    frame.character[1] = 0;
    utility_output[0] = 0;
    while (*text)
    {
        frame.character[0] = *text;
        if ((unsigned char)frame.character[0] >= 32)
            strcat(utility_output, frame.character);
        text++;
    }
    return utility_output;
}

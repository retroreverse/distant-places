#include "aliases.h"
#include "part02.h"
/*
 * Copy one numbered script string to another.
 * Original address: 0x004065FF.
 */
void copy_script_string(char *text)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char destination[2]; /* +0x00 */
        char source[106];    /* +0x02 */
    } frame;
    short from, to;

    frame.source[0] = 0;
    frame.destination[0] = 0;
    frame.source[1] = 0;
    frame.destination[1] = 0;
    if (strlen(text) >= 9)
    {
        frame.source[0] = text[5];
        frame.destination[0] = text[8];
        from = atol(frame.source);
        to = atol(frame.destination);
        if (from >= 1 && from <= 6 && (short)to >= 1 && (short)to <= 6)
            strcpy(session.ss_names[to], session.ss_names[from]);
    }
}

#include "aliases.h"
#include "part03.h"
/*
 * Trim the numbered STRING slot selected by the script command.
 * Original address: 0x004078EA.
 */
void trim_name(char *text)
{

    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char reserved[2]; /* +0x00 */
        char digit[106];  /* +0x02 */
    } frame;
    short slot;
    frame.digit[0] = 0;
    frame.digit[1] = 0;
    if (strlen(text) >= 9)
    {
        frame.digit[0] = text[8];
        slot = atol(frame.digit);
        if (slot >= 1 && slot <= 6)
        {
            strcpy(scratch, alltrim(session.ss_names[slot]));
            strcpy(session.ss_names[slot], scratch);
        }
    }
}

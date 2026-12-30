#include "aliases.h"
#include "part03.h"
/*
 * Apply the requested case conversion to a script STRING slot.
 * Original address: 0x004079E2.
 */
void case_name(char *text, short mode)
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
    if (strlen(text) >= 7)
    {
        frame.digit[0] = text[6];
        slot = atol(frame.digit);
        if (slot >= 1 && slot <= 6)
        {
            if (mode == 1)
            {
                strcpy(scratch, ucase(session.ss_names[slot]));
                strcpy(session.ss_names[slot], scratch);
            }
            if (mode == 2)
            {
                strcpy(scratch, lcase(session.ss_names[slot]));
                strcpy(session.ss_names[slot], scratch);
            }
            if (mode == 3)
            {
                strcpy(scratch, mcase(session.ss_names[slot]));
                strcpy(session.ss_names[slot], scratch);
            }
            if (mode == 4)
            {
                strcpy(scratch, ocase(session.ss_names[slot]));
                strcpy(session.ss_names[slot], scratch);
            }
        }
    }
}

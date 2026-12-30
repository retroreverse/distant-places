#include "aliases.h"
#include "part03.h"
/*
 * Remove LORD color markup from the selected STRING slot.
 * Original address: 0x00407966.
 */
void strip_name_color(char *text)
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
            strcpy(scratch, removecolor(session.ss_names[slot]));
            strcpy(session.ss_names[slot], scratch);
        }
    }
}

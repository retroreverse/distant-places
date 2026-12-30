#include "aliases.h"
#include "part03.h"
/*
 * Format the host's current time for a script substitution.
 * Original address: 0x004077F3.
 */
char *time_text(void)
{

    /* The interior array addresses preserve the observed stack operands (sic). */
    char hour_storage[256], suffix_storage[256];
    short hour;
    strcpy(work, ansi_buffer_time_blank);
    strcpy(scratch, nctime(now()));
    (hour_storage + 1)[0] = scratch[0];
    (hour_storage + 1)[1] = scratch[1];
    (hour_storage + 1)[2] = 0;
    strcpy((suffix_storage + 2), am_text);
    hour = atol((hour_storage + 1));
    if (hour >= 12)
        strcpy((suffix_storage + 2), pm_text);
    if (hour > 12)
        hour -= 12;
    if (hour == 0)
        hour = 12;
    sprintf(work, time_format, l2as(hour), (unsigned char)scratch[3], (unsigned char)scratch[4],
            (suffix_storage + 2));
    strcpy(datetime_output, work);
    return datetime_output;
}

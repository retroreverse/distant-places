#include "aliases.h"
#include "part03.h"
/*
 * Format the host's current date for a script substitution.
 * Original address: 0x004077D2.
 */
char *date_text(void)
{

    strcpy(datetime_output, ncdate(today()));
    return datetime_output;
}

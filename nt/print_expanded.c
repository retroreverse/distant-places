#include "aliases.h"
#include "part01.h"
/*
 * Expand color markup before sending text to the host.
 * Original address: 0x00402AE7.
 */
void print_expanded(char *text)
{

    char buffer[1048];
    short force = 1;
    strcpy(buffer, expand_text(text, force));
    prf(buffer);
}

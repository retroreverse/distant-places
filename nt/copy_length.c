#include "aliases.h"
#include "part01.h"
/*
 * Copy a string and return its length as a game integer.
 * Original address: 0x0040119F.
 */
short copy_length(char *dest, char *source)
{

    strcpy(dest, source);
    return strlen(source);
}

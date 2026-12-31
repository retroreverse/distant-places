#include "aliases.h"
#include "part01.h"
/*
 * Copy a string and return its length as a game integer.
 */
short copy_length(char *dest, char *source)
{

    strcpy(dest, source);
    return strlen(source);
}

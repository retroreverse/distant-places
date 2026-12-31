#include "aliases.h"
#include "part01.h"
/*
 * Copy the length-prefixed LORD name into a C string.
 */
char *copy_prefix(char *dest, unsigned char count, char *source)
{

    strcpy(dest, source);
    dest[count] = 0;
    return dest;
}

#include "aliases.h"
#include "part01.h"
/*
 * Append one character and restore the string terminator.
 * Original address: 0x0040115C.
 */
void append_character(char *text, char ch)
{
    short length = strlen(text);
    text[length] = ch;
    text[length + 1] = 0;
}

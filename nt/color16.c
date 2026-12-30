#include "aliases.h"
#include "part01.h"
/*
 * Map a LORD color digit to an ANSI color, including bright colors.
 * Original address: 0x00403664.
 */
short color16(short input)
{
    short result = -1;
    if (input == 0)
        result = 0;
    if (input == 1)
        result = 4;
    if (input == 2)
        result = 2;
    if (input == 3)
        result = 6;
    if (input == 4)
        result = 1;
    if (input == 5)
        result = 5;
    if (input == 6)
        result = 3;
    if (input == 7)
        result = 7;
    if (input == 8)
        result = 8;
    if (input == 9)
        result = 12;
    if (input == 10)
        result = 10;
    if (input == 11)
        result = 14;
    if (input == 12)
        result = 9;
    if (input == 13)
        result = 13;
    if (input == 14)
        result = 11;
    if (input == 15)
        result = 15;
    return result;
}

#include "aliases.h"
#include "part02.h"
/*
 * Choose an inclusive percentage and apply it to the reward amount.
 * Original address: 0x00405F54.
 */
long random_reward_fraction(long amount, float low, float high)
{
    short minimum, maximum, selected;
    float factor;

    minimum = (short)(low * 100.0);
    maximum = (short)(high * 100.0);
    selected = rand() % (short)(maximum + 1 - minimum) + minimum;
    factor = (float)selected / 100;
    return (long)((float)amount * factor);
}

#include "aliases.h"
#include "part02.h"
/*
 * Calculate the randomized gold reward for a LORD level.
 * Original address: 0x00405FC8.
 */
long gold_reward_for_level(short level)
{

    long award;

    award = 0L;
    if (level == 1)
        award = 25L;
    if (level == 2)
        award = 75L;
    if (level == 3)
        award = 250L;
    if (level == 4)
        award = 1250L;
    if (level == 5)
        award = 3750L;
    if (level == 6)
        award = 5000L;
    if (level == 7)
        award = 10000L;
    if (level == 8)
        award = 25000L;
    if (level == 9)
        award = 60000L;
    if (level == 10)
        award = 150000L;
    if (level == 11)
        award = 400000L;
    if (level == 12)
        award = 800000L;
    award = (rand() % 2 + 3) * award;
    return award;
}

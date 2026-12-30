#include "aliases.h"
#include "part02.h"
/*
 * Calculate the experience reward from the LORD level threshold.
 * Original address: 0x00406072.
 */
long experience_reward_for_level(short level)
{

    long amount;

    amount = 0L;
    if (level == 1)
        amount = 1000L;
    if (level == 2)
        amount = 4000L;
    if (level == 3)
        amount = 10000L;
    if (level == 4)
        amount = 40000L;
    if (level == 5)
        amount = 100000L;
    if (level == 6)
        amount = 400000L;
    if (level == 7)
        amount = 1000000L;
    if (level == 8)
        amount = 4000000L;
    if (level == 9)
        amount = 10000000L;
    if (level == 10)
        amount = 40000000L;
    if (level == 11)
        amount = 100000000L;
    if (level == 12)
        amount = 400000000L;
    amount = amount / 250;
    if (amount < 10L)
        amount = 10L;
    return amount;
}

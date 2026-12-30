#include "aliases.h"
#include "part02.h"
/*
 * Apply a script assignment or arithmetic operation to a VAL slot.
 * Original address: 0x00406118.
 */
void execute_value_command(char *text)
{
    short operation = 0;
    unsigned char digit;
    short target, source = 0, slot = 0;
    long amount = 0L;

    if (sameto(arithmetic_command, text))
    {
        if (strlen(text) >= 7)
        {
            digit = text[4];
            target = digit - '0';
            if (target < 1)
                target = 0;
            if (target > 9)
                target = 0;
            if (text[5] == '=')
                operation = 1;
            if (text[5] == '+')
                operation = 2;
            if (text[5] == '-')
                operation = 3;
            if (text[5] == '*')
                operation = 4;
            if (text[5] == '/')
                operation = 5;
            if (operation != 0)
            {
                strcpy(scratch, substring(text, 6, 50));
                do
                {
                    if (sameto(variable_command, scratch) && strlen(scratch) >= 4)
                    {
                        digit = scratch[3];
                        source = digit - '0';
                        if (source < 1)
                            source = 0;
                        if (source <= 9)
                            break;
                        source = 0;
                        break;
                    }
                    if (sameto(name_command, scratch) && strlen(scratch) >= 8)
                    {
                        if (scratch[7] == '1')
                            slot = 1;
                        if (scratch[7] == '2')
                            slot = 2;
                        if (scratch[7] == '3')
                            slot = 3;
                        if (scratch[7] == '4')
                            slot = 4;
                        if (scratch[7] == '5')
                            slot = 5;
                        if (scratch[7] == '6')
                            slot = 6;
                        operation = 6;
                    }
                    else
                        amount = atol(scratch);
                } while (0);
            }
            if (source >= 1 && source <= 9)
            {
                amount = session.ss_values[source];
            }
            if (operation == 1 && target >= 1 && target <= 9)
            {
                session.ss_values[target] = amount;
            }
            if (operation == 2 && target >= 1 && target <= 9)
            {
                session.ss_values[target] += amount;
            }
            if (operation == 3 && target >= 1 && target <= 9)
            {
                session.ss_values[target] -= amount;
            }
            if (operation == 4 && target >= 1 && target <= 9)
                session.ss_values[target] *= amount;
            if (operation == 5 && target >= 1 && target <= 9)
                session.ss_values[target] /= amount;
            if (operation == 6 && target >= 1 && target <= 9 && slot >= 1 && slot <= 6)
                session.ss_values[target] = atol(session.ss_names[slot]);
        }
    }
}

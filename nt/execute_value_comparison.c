#include "aliases.h"
#include "part02.h"
/*
 * Compare script values and select the failure label on a mismatch.
 * Original address: 0x004063CC.
 */
short execute_value_comparison(char *text)
{
    short operation = 0;
    unsigned char digit, letter;
    short first, second = 0, start = 8;
    long right = 0L, left = 0L;
    short matched = 0;

    /* These no-op reads retain Borland's observed register priorities (sic). */
    (void)right;
    (void)right;
    if (sameto(compare_command, text))
    {
        if (strlen(text) >= 9)
        {
            digit = text[6];
            first = digit - '0';
            if (first < 1)
                first = 0;
            if (first > 9)
                first = 0;
            do
            {
                letter = text[7];
                if (letter == '=')
                {
                    operation = 1;
                    break;
                }
                if (letter == '<')
                {
                    letter = text[8];
                    if (letter == '=')
                    {
                        operation = 5;
                        start = 9;
                        break;
                    }
                    if (letter == '>')
                    {
                        operation = 6;
                        start = 9;
                        break;
                    }
                    operation = 2;
                    break;
                }
                if (letter == '>')
                {
                    letter = text[8];
                    if (letter == '=')
                    {
                        operation = 4;
                        start = 9;
                        break;
                    }
                    operation = 3;
                }
            } while (0);
            strcpy(scratch, substring(text, start, 18));
            do
            {
                if (sameto(variable_command, scratch) && strlen(scratch) >= 4)
                {
                    digit = scratch[3];
                    second = digit - '0';
                    if (second < 1)
                        second = 0;
                    if (second <= 9)
                        break;
                    second = 0;
                }
                else
                    right = atol(scratch);
            } while (0);
            if (first >= 1 && first <= 9)
            {
                left = session.ss_values[first];
            }
            if (second >= 1 && second <= 9)
            {
                right = session.ss_values[second];
            }
            if (operation == 1)
            {
                if (left == right)
                    matched = 1;
            }
            if (operation == 2)
            {
                if (left < right)
                    matched = 1;
            }
            if (operation == 3)
            {
                if (left > right)
                    matched = 1;
            }
            if (operation == 4)
            {
                if (left >= right)
                    matched = 1;
            }
            if (operation == 5)
            {
                if (left <= right)
                    matched = 1;
            }
            if (operation == 6)
            {
                if (left != right)
                    matched = 1;
            }
            if (matched != 0)
                return 0;
            {
                sprintf(scratch, comparison_error, first);
                strcpy(session.ss_command_result, scratch);
                session.ss_result_ready = 1;
                return 2;
            }
        }
    }
    return 0;
}

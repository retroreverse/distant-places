#include "aliases.h"
#include "part02.h"
/*
 * Expand pipe substitutions from player data and script variables.
 * Original address: 0x004059AE.
 */
char *interpolate_script_text(char *text)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        char reserved[2]; /* +0x00 */
        char letter[106]; /* +0x02 */
    } frame;

    frame.letter[1] = 0;
    *utility_output = 0;
    for (; *text != 0; text++)
    {
        frame.letter[0] = *text;
        if (strlen(utility_output) > 240)
            return utility_output;
        if (frame.letter[0] == '|')
        {
            text++;
            if (*text == 'A' || *text == 'a')
            {
                strcat(utility_output, session.ss_player_name);
            }
            if (*text == 'B' || *text == 'b')
            {
                strcat(utility_output, l2as(player.pl_strength));
            }
            if (*text == 'C' || *text == 'c')
            {
                strcat(utility_output, l2as(session.ss_amount));
            }
            if (*text == 'D' || *text == 'd')
            {
                strcat(utility_output, l2as(player.pl_charm));
            }
            if (*text == 'E' || *text == 'e')
            {
                strcat(utility_output, l2as(player.pl_experience));
            }
            if (*text == 'F' || *text == 'f')
            {
                strcat(utility_output, l2as(player.pl_gold));
            }
            if (*text == 'G' || *text == 'g')
            {
                strcat(utility_output, l2as(player.pl_bank));
            }
            if (*text == 'H' || *text == 'h')
            {
                strcat(utility_output, l2as(player.pl_level));
            }
            if (*text == 'I' || *text == 'i')
            {
                strcat(utility_output, player.pl_weapon);
            }
            if (*text == 'J' || *text == 'j')
            {
                strcat(utility_output, player.pl_armour);
            }
            if (*text == 'K' || *text == 'k')
            {
                strcat(utility_output, l2as(player.pl_fights_left));
            }
            if (*text == 'L' || *text == 'l')
            {
                strcat(utility_output, l2as(daily_record.used));
            }
            if (*text == 'M' || *text == 'm')
            {
                strcat(utility_output, module_settings.version);
            }
            if (*text == 'N' || *text == 'n')
            {
                strcat(utility_output, session.ss_names[1]);
            }
            if (*text == 'O' || *text == 'o')
            {
                strcat(utility_output, session.ss_names[2]);
            }
            if (*text == 'P' || *text == 'p')
            {
                strcat(utility_output, session.ss_names[3]);
            }
            if (*text == 'Q' || *text == 'q')
            {
                sprintf(scratch, decimal_format, (unsigned char)usaptr->age);
                strcat(utility_output, scratch);
            }
            if (*text == 'R' || *text == 'r')
            {
                if (module_settings.registered != 0)
                    strcat(utility_output, l2as(module_settings.trips_per_day));
                if (module_settings.registered == 0)
                    strcat(utility_output, choice_2);
            }
            if (*text == 'T' || *text == 't')
            {
                strcat(utility_output, session.ss_names[4]);
            }
            if (*text == 'U' || *text == 'u')
            {
                strcat(utility_output, session.ss_names[5]);
            }
            if (*text == 'V' || *text == 'v')
            {
                strcat(utility_output, session.ss_names[6]);
            }
            if (*text == 'W' || *text == 'w')
            {
                strcat(utility_output, l2as(player.pl_hit_points));
            }
            if (*text == 'X' || *text == 'x')
            {
                strcat(utility_output, l2as(player.pl_gems));
            }
            if (*text == 'Z' || *text == 'z')
            {
                strcpy(second_scratch, time_text());
                strcat(utility_output, second_scratch);
            }
            if (*text == 'Y' || *text == 'y')
            {
                strcpy(second_scratch, date_text());
                strcat(utility_output, second_scratch);
            }
            if (*text == '!')
                strcat(utility_output, l2as(session.ss_values[1]));
            if (*text == '@')
                strcat(utility_output, l2as(session.ss_values[2]));
            if (*text == '#')
                strcat(utility_output, l2as(session.ss_values[3]));
            if (*text == '$')
                strcat(utility_output, l2as(session.ss_values[4]));
            if (*text == '%')
                strcat(utility_output, l2as(session.ss_values[5]));
            if (*text == '^')
                strcat(utility_output, l2as(session.ss_values[6]));
            if (*text == '&')
                strcat(utility_output, l2as(session.ss_values[7]));
            if (*text == '*')
                strcat(utility_output, l2as(session.ss_values[8]));
            if (*text == '(')
                strcat(utility_output, l2as(session.ss_values[9]));
            continue;
        }
        strcat(utility_output, frame.letter);
    }
    return utility_output;
}

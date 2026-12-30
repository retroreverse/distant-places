#include "aliases.h"
#include "part02.h"
extern void btuclo(int);
extern void trim_name(char *), strip_name_color(char *), case_name(char *, short);
extern short replace_name(char *), append_name(char *), prepend_name(char *);
extern short execute_random_command(char *), execute_value_comparison(char *),
    compare_script_strings(char *);
extern long random_reward_fraction(long, float, float), gold_reward_for_level(short),
    experience_reward_for_level(short);
extern void execute_value_command(char *), copy_script_string(char *), assign_script_string(char *),
    slice_script_string(char *);
/*
 * Dispatch slash commands or print an ordinary script line.
 * Original address: 0x0040458B.
 */
short execute_script_line(char *text)
{
    trimmed = skpwht(text);
    if (strchr(trimmed, '|'))
    {
        strcpy(interpolated, interpolate_script_text(trimmed));
        trimmed = interpolated;
    }
    if (session.ss_result_ready == 1)
    {
        if (sameto(session.ss_command_result, trimmed))
        {
            session.ss_result_ready = 0;
            return 0;
        }
        return 0;
    }
    if (*trimmed == '/')
    {
        if (sameto(cmd_wait, trimmed))
        {
            long current;
            strcpy(scratch, substring(trimmed, 6, 7));
            current = time(time_result);
            current += atol(scratch);
            session.ss_wait_until = current;
            return 0;
        }
        if (sameto(cmd_strip, trimmed))
        {
            strip_name_color(trimmed);
            return 0;
        }
        if (sameto(cmd_ucase, trimmed))
        {
            case_name(trimmed, 1);
            return 0;
        }
        if (sameto(cmd_lcase, trimmed))
        {
            case_name(trimmed, 2);
            return 0;
        }
        if (sameto(cmd_mcase, trimmed))
        {
            case_name(trimmed, 3);
            return 0;
        }
        if (sameto(cmd_ocase, trimmed))
        {
            case_name(trimmed, 4);
            return 0;
        }
        if (sameto(cmd_alltrim, trimmed))
        {
            trim_name(trimmed);
            return 0;
        }
        if (sameto(cmd_inside, trimmed))
        {
            return prepend_name(trimmed);
        }
        if (sameto(cmd_sameto, trimmed))
        {
            return append_name(trimmed);
        }
        if (sameto(cmd_samend, trimmed))
        {
            return replace_name(trimmed);
        }
        if (sameto(cmd_registered, trimmed))
        {
            if (module_settings.registered != 0)
                return 0;
            strcpy(session.ss_command_result, cmd_endregis);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_needs, trimmed))
        {
            strcpy(scratch, substring(trimmed, 7, 9));
            if ((short)atol(scratch) > module_settings.maximum_needs)
                return 0;
            strcpy(session.ss_command_result, cmd_endneed);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_clear, trimmed) == 1)
        {
            btuclo(usrnum);
            prf(clear_screen_text);
            return 0;
        }
        if (sameto(cmd_return, trimmed))
        {
            session.ss_destination_position = session.ss_return_position;
            return 2;
        }
        if (sameto(cmd_loop, trimmed))
        {
            session.ss_destination_position = session.ss_source_position;
            return 2;
        }
        if (sameto(cmd_load, trimmed))
        {
            strcpy(session.ss_target_name, session.ss_file_name);
            session.ss_target_values[0] = session.ss_destination_position;
            session.ss_target_values[1] = session.ss_return_position;
            session.ss_target_values[2] = session.ss_source_position;
            session.ss_target_size = session.ss_script_size;
            strcpy(second_scratch, substring(trimmed, 6, 17));
            strcpy(scratch, printable_text(second_scratch));
            sprintf(session.ss_file_name, script_path_format, scratch);
            return 6;
        }
        if (sameto(cmd_unload, trimmed))
        {
            if (session.ss_target_values[0] > 0L)
                return 7;
            return 0;
        }
        if (sameto(cmd_gosub, trimmed))
        {
            strcpy(scratch, substring(trimmed, 7, 18));
            strncpy(session.ss_command_result, printable_text(scratch), 12);
            session.ss_result_ready = 1;
            session.ss_return_position = session.ss_destination_position;
            return 2;
        }
        if (sameto(cmd_label, trimmed))
        {
            session.ss_source_position = session.ss_destination_position;
            return 0;
        }
        if (sameto(cmd_goto, trimmed))
        {
            strcpy(scratch, substring(trimmed, 6, 17));
            strncpy(session.ss_command_result, printable_text(scratch), 12);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_rand, trimmed))
        {
            return execute_random_command(trimmed);
        }
        if (sameto(cmd_charm, trimmed))
        {
            short amount = 0, value;
            if (session.ss_target_flag != 0)
                return 4;
            strcpy(scratch, substring(trimmed, 7, 8));
            value = atol(scratch);
            if (value == 1 || value == -1)
                amount = 1;
            if (value == 2 || value == -2)
                amount = 2;
            if (value == 3 || value == -3)
                amount = 3;
            if (value > 0)
                player.pl_charm += amount;
            if (value < 0)
                player.pl_charm -= amount;
            if (player.pl_charm < 0)
                player.pl_charm = 0;
            session.ss_amount = amount;
            session.ss_target_flag = 1;
            save_session_state();
            return 0;
        }
        if (sameto(cmd_money, trimmed))
        {
            long amount = 0L;
            short value;
            if (session.ss_target_flag != 0)
                return 4;
            strcpy(scratch, substring(trimmed, 7, 8));
            value = atol(scratch);
            if (value == 1 || value == -1)
                amount =
                    random_reward_fraction(gold_reward_for_level(player.pl_level), 0.25F, 0.75F);
            if (value == 2 || value == -2)
                amount =
                    random_reward_fraction(gold_reward_for_level(player.pl_level) * 2L, 0.5F, 0.9F);
            if (value == 3 || value == -3)
                amount = random_reward_fraction(gold_reward_for_level(player.pl_level) * 3L, 0.75F,
                                                1.0F);
            if (value < 0)
                amount = amount / 4;
            if (value > 0)
                player.pl_gold += amount;
            if (value < 0)
            {
                long remainder = amount;
                if (remainder > player.pl_gold)
                {
                    remainder -= player.pl_gold;
                    player.pl_gold = 0L;
                    player.pl_bank -= remainder;
                }
                else
                    player.pl_gold -= amount;
            }
            if (player.pl_gold < 0L)
                player.pl_gold = 0L;
            if (player.pl_bank < 0L)
                player.pl_bank = 0L;
            session.ss_amount = amount;
            session.ss_target_flag = 1;
            save_session_state();
            return 0;
        }
        if (sameto(cmd_exper, trimmed))
        {
            long amount = 0L;
            short value;
            if (session.ss_target_flag != 0)
                return 4;
            strcpy(scratch, substring(trimmed, 7, 8));
            value = atol(scratch);
            /* Preserve the original inverted percentage range for reward tiers 1 and 2 (sic). */
            if (value == 1 || value == -1)
                amount = random_reward_fraction(experience_reward_for_level(player.pl_level), 0.25F,
                                                0.1F);
            if (value == 2 || value == -2)
                amount = random_reward_fraction(experience_reward_for_level(player.pl_level) * 2L,
                                                0.5F, 0.1F);
            if (value == 3 || value == -3)
                amount = random_reward_fraction(experience_reward_for_level(player.pl_level) * 3L,
                                                0.75F, 1.0F);
            if (value < 0)
                amount = amount / 4;
            if (value > 0)
                player.pl_experience += amount;
            if (value < 0)
                player.pl_experience -= amount;
            if (player.pl_experience < 0L)
                player.pl_experience = 0L;
            session.ss_amount = amount;
            session.ss_target_flag = 1;
            save_session_state();
            return 0;
        }
        if (sameto(cmd_healhits, trimmed))
        {
            if (session.ss_target_flag != 0)
                return 4;
            player.pl_hit_points = player.pl_hit_max;
            session.ss_target_flag = 1;
            return 0;
        }
        if (sameto(cmd_fights, trimmed))
        {
            short amount = 0, value;
            if (session.ss_target_flag != 0)
                return 4;
            strcpy(scratch, substring(trimmed, 8, 8));
            value = atol(scratch);
            if (value == 1)
                amount = rand() % 2 + 1;
            if (value == 2)
                amount = (short)(rand() % 2) + 2;
            if (value == 3)
                amount = (short)(rand() % 3) + 3;
            player.pl_fights_left += amount;
            session.ss_amount = amount;
            session.ss_target_flag = 1;
            save_session_state();
            return 0;
        }
        if (sameto(cmd_givehorse, trimmed))
        {
            session.ss_target_flag = 1;
            player.pl_horse = 1;
            return 0;
        }
        if (sameto(cmd_removehorse, trimmed))
        {
            session.ss_target_flag = 1;
            player.pl_horse = 0;
            return 0;
        }
        if (sameto(cmd_givegems, trimmed))
        {
            short amount = 0, value;
            if (session.ss_target_flag != 0)
                return 4;
            strcpy(scratch, substring(trimmed, 10, 10));
            value = atol(scratch);
            if (value == 1)
                amount = rand() % 2 + 1;
            if (value == 2)
                amount = (short)(rand() % 2) + 2;
            if (value == 3)
                amount = (short)(rand() % 3) + 3;
            player.pl_gems += amount;
            session.ss_amount = amount;
            session.ss_target_flag = 1;
            save_session_state();
            return 0;
        }
        if (sameto(cmd_removefight, trimmed))
        {
            --player.pl_fights_left;
            if (player.pl_fights_left < 0)
                player.pl_fights_left = 0;
            return 0;
        }
        if (sameto(cmd_removegem, trimmed))
        {
            --player.pl_gems;
            if (player.pl_gems < 0)
                player.pl_gems = 0;
            return 0;
        }
        if (sameto(cmd_choice, trimmed))
        {
            strcpy(scratch, substring(trimmed, 8, 8));
            session.ss_choice_limit = atol(scratch);
            if (session.ss_choice_limit < 1L)
                session.ss_choice_limit = 1L;
            if (session.ss_choice_limit > 9L)
                session.ss_choice_limit = 9L;
            return 5;
        }
        if (sameto(cmd_hasfights, trimmed))
        {
            strcpy(scratch, substring(trimmed, 11, 12));
            if ((short)atol(scratch) <= player.pl_fights_left)
                return 0;
            strcpy(session.ss_command_result, cmd_endfights);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_registered, trimmed))
        {
            if (module_settings.registered != 0)
                return 0;
            strcpy(session.ss_command_result, cmd_endregis);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_pause, trimmed))
        {
            if (sameto(cmd_pause_arg, trimmed))
            {
                strcpy(scratch, substring(trimmed, 7, strlen(trimmed)));
                sprintf(work, pause_format, printable_text(scratch));
                print_expanded(work);
                return 1;
            }
            print_expanded(pause_prompt);
            return 1;
        }
        if (sameto(cmd_regtext, trimmed))
        {
            if (module_settings.registered != 0)
                print_expanded(registered_message);
            if (module_settings.registered == 0)
                print_expanded(unregistered_message);
            return 1;
        }
        if (sameto(cmd_halt, trimmed))
        {
            print_command_prompt();
            clrmlt();
            return 8;
        }
        if (sameto(cmd_abort, trimmed))
        {
            if (sameto(cmd_abort_arg, trimmed))
            {
                strcpy(scratch, substring(trimmed, 7, strlen(trimmed)));
                sprintf(work, pause_format, printable_text(scratch));
                print_expanded(work);
                return 4;
            }
            print_expanded(abort_prompt);
            return 4;
        }
        if (sameto(cmd_anyquit, trimmed))
        {
            if (sameto(cmd_anyquit_arg, trimmed))
            {
                strcpy(scratch, substring(trimmed, 9, strlen(trimmed)));
                sprintf(work, pause_format, printable_text(scratch));
                print_expanded(work);
                return 3;
            }
            print_expanded(anyquit_prompt);
            return 1;
        }
        if (sameto(cmd_knight, trimmed))
        {
            if (player.pl_class == 1)
                return 0;
            strcpy(session.ss_command_result, cmd_endclass);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_thief, trimmed))
        {
            if (player.pl_class == 3)
                return 0;
            strcpy(session.ss_command_result, cmd_endclass);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_mystic, trimmed))
        {
            if (player.pl_class == 2)
                return 0;
            strcpy(session.ss_command_result, cmd_endclass);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_male, trimmed))
        {
            if (player.pl_sex != 5)
                return 0;
            strcpy(session.ss_command_result, cmd_endsex);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_female, trimmed))
        {
            if (player.pl_sex == 5)
                return 0;
            strcpy(session.ss_command_result, cmd_endsex);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_adult, trimmed))
        {
            if ((unsigned char)usaptr->age >= module_settings.minimum_age)
                return 0;
            strcpy(session.ss_command_result, cmd_endadult);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_hascharm, trimmed))
        {
            short value;
            strcpy(scratch, substring(trimmed, 7, 9));
            value = atol(scratch);
            if (value >= 0)
            {
                if (value <= player.pl_charm)
                    return 0;
                strcpy(session.ss_command_result, cmd_endcharm);
                session.ss_result_ready = 1;
                return 2;
            }
            value = -value;
            if (value >= player.pl_charm)
                return 0;
            strcpy(session.ss_command_result, cmd_endcharm);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_hashorse, trimmed))
        {
            if (player.pl_horse == 1)
                return 0;
            strcpy(session.ss_command_result, cmd_endhorse);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_hasgems, trimmed))
        {
            strcpy(scratch, substring(trimmed, 9, 11));
            if ((short)atol(scratch) <= player.pl_gems)
                return 0;
            strcpy(session.ss_command_result, cmd_endgems);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(cmd_level, trimmed))
        {
            short value;
            strcpy(scratch, substring(trimmed, 7, 9));
            value = atol(scratch);
            if (value >= 0)
            {
                if (value <= player.pl_level)
                    return 0;
                strcpy(session.ss_command_result, cmd_endlevel);
                session.ss_result_ready = 1;
                return 2;
            }
            value = -value;
            if (value >= player.pl_level)
                return 0;
            strcpy(session.ss_command_result, cmd_endlevel);
            session.ss_result_ready = 1;
            return 2;
        }
        if (sameto(arithmetic_command, trimmed))
        {
            execute_value_command(trimmed);
            return 0;
        }
        if (sameto(compare_command, trimmed))
        {
            return execute_value_comparison(trimmed);
        }
        if (sameto(cmd_input, trimmed))
        {
            strcpy(scratch, default_input_prompt);
            if (sameto(cmd_input_arg, trimmed))
                strcpy(scratch, substring(trimmed, 7, 31));
            session.ss_choice_limit = 0L;
            strncpy(session.ss_input_prompt, printable_text(scratch), 25);
            return 5;
        }
        if (sameto(cmd_copy, trimmed))
        {
            copy_script_string(trimmed);
            return 0;
        }
        if (sameto(cmd_string, trimmed))
        {
            assign_script_string(trimmed);
            return 0;
        }
        if (sameto(cmd_mid, trimmed))
        {
            slice_script_string(trimmed);
            return 0;
        }
        if (sameto(cmd_sameas, trimmed))
        {
            return compare_script_strings(trimmed);
        }
        if (sameto(cmd_end, trimmed))
        {
            return 0;
        }
    }
    if (*trimmed == ';')
        return 0;
    print_expanded(trimmed);
    return 0;
}

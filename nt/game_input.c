#include "aliases.h"
#include "part01.h"
/*
 * Dispatch player input for scripts, menus, and sysop settings.
 * Original address: 0x00401B7B.
 */
short game_input(void)
{
    FILE *file;
    short selection, i;
    char path[200], line[50], filename[12];

    if (imported_user->substt == 0)
    {
        imported_user->substt = 1;
        sprintf(filename, player_info_path_format, imported_user_number);
        file = fopen(filename, external_mode);
        if (file == NULL)
        {
            prf(player_info_missing, filename);
            prf(direct_run_message);
            prf(igm_manager_message);
            return 0;
        }
        fgets(session.ss_external_key, 10, file);
        fgets(line, 50, file);
        session.ss_record_number = (short)atol(line);
        fclose(file);
        unlink(filename);
        strcpy(line, session.ss_external_key);
        replace_text(newline_text, empty_text, line);
        sprintf(path, player_file_format, line);
        read_record(&player, path, session.ss_record_number);
        copy_prefix(session.ss_player_name, player.pl_name_len, player.pl_name);
        strcpy(session.ss_record_path, default_save_path);
        if (samein(lord_module_1, session.ss_external_key))
            strcpy(session.ss_record_path, save_file_1);
        if (samein(lord_module_2, session.ss_external_key))
            strcpy(session.ss_record_path, save_file_2);
        if (samein(lord_module_3, session.ss_external_key))
            strcpy(session.ss_record_path, save_file_3);
        save_session_state();
        load_daily(session.ss_record_number);
        save_session_state();
        btumil(imported_user_number, 128);
        btuxnf(imported_user_number, 0, 19);
        start_initial_script();
        return 1;
    }
    load_session_state();
    if (imported_user->substt == 10)
    {
        start_initial_script();
        return 1;
    }
    if (imported_user->substt == 11)
    {
        session.ss_destination_position = session.ss_source_position;
        save_session_state();
        btuinj(imported_user_number, 240);
        imported_user->substt = 4;
        return 1;
    }
    if (imported_user->substt == 1 && sameas(session.ss_file_name, initial_file))
    {
        if (imported_argc == 0)
        {
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_quit) || sameas(imported_argv[0], choice_return) ||
            sameas(imported_argv[0], choice_exit))
        {
            return enter_external();
        }
        if (sameas(imported_argv[0], choice_info))
        {
            reset_script_variables();
            imported_user->substt = 7;
            save_session_state();
            save_daily(session.ss_record_number);
            start_script(info_script_path, empty_label_info, 1);
            return 1;
        }
        if (sameas(imported_argv[0], choice_stats))
        {
            show_player_statistics();
            outprf(imported_user_number);
            clrmlt();
            imported_user->substt = 10;
            return 1;
        }
        if (sameas(imported_argv[0], choice_redisplay))
        {
            start_initial_script();
            return 1;
        }
        if (sameas(imported_argv[0], choice_sysop) && haskey(sysop_key))
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        selection = (short)atol(imported_argv[0]);
        if (selection >= 1 && selection <= module_settings.script_count)
        {
            if (daily_record.used >= module_settings.trips_per_day ||
                (daily_record.used >= 2 && module_settings.registered == 0))
            {
                print_expanded(no_trips_message);
                if (module_settings.registered == 0 || strlen(registration_code_1) < 5)
                {
                    print_expanded(register_message_1);
                    print_expanded(register_message_2);
                }
                print_command_prompt();
                outprf(imported_user_number);
                clrmlt();
                return 1;
            }
            if ((config_file = fopen(script_index_path, mode_read_text)) == NULL)
                catastro(script_index_error);
            for (i = 1; i <= selection; i++)
                line_result = fgets(scratch, 250, config_file);
            strcpy(datetime_output, scratch);
            fclose(config_file);
            sprintf(second_scratch, script_path_format, datetime_output);
            strcpy(second_scratch, printable_text(second_scratch));
            imported_user->substt = 7;
            reset_script_variables();
            daily_record.used++;
            save_session_state();
            save_daily(session.ss_record_number);
            start_script(second_scratch, empty_label_script, 1);
            return 1;
        }
        print_expanded(invalid_option_message);
        print_command_prompt();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 9)
    {
        if (imported_argc == 0)
        {
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_redisplay))
        {
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_exit))
        {
            save_sysop_settings();
            start_initial_script();
            return 1;
        }
        if (sameas(imported_argv[0], choice_abandon))
        {
            load_sysop_settings();
            module_settings.registered = 0;
            strcpy(work, registration_checksum(registration_code_1, 3, 5, 14));
            strcpy(second_scratch, registration_checksum(system_registration, 3, 5, 14));
            if (sameas(registration_code_2, work) && sameas(registration_code_3, second_scratch))
                module_settings.registered = rand() % 9999 + 1;
            start_initial_script();
            return 1;
        }
        if (sameas(imported_argv[0], choice_1))
        {
            imported_user->substt = 21;
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_2))
        {
            imported_user->substt = 22;
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_3))
        {
            imported_user->substt = 23;
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_4))
        {
            imported_user->substt = 24;
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_5))
        {
            imported_user->substt = 25;
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        print_expanded(invalid_option_message);
        print_command_prompt();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 21)
    {
        if (imported_argc == 0)
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        rstrin();
        strncpy(scratch, imported_input, 40);
        strcpy(registration_code_1, scratch);
        imported_user->substt = 9;
        show_sysop_settings();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 22)
    {
        if (imported_argc == 0)
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        rstrin();
        strncpy(scratch, imported_input, 16);
        strcpy(registration_code_2, scratch);
        imported_user->substt = 9;
        show_sysop_settings();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 23)
    {
        if (imported_argc == 0)
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        rstrin();
        strncpy(scratch, imported_input, 16);
        strcpy(registration_code_3, scratch);
        imported_user->substt = 9;
        show_sysop_settings();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 24)
    {
        if (imported_argc == 0)
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        rstrin();
        strncpy(scratch, imported_input, 19);
        strcpy(sysop_key, scratch);
        imported_user->substt = 9;
        show_sysop_settings();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 25)
    {
        if (imported_argc == 0)
        {
            imported_user->substt = 9;
            show_sysop_settings();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        rstrin();
        strncpy(scratch, imported_input, 2);
        module_settings.trips_per_day = (short)atol(scratch);
        if (module_settings.trips_per_day < 3)
            module_settings.trips_per_day = 3;
        if (module_settings.trips_per_day > 30)
            module_settings.trips_per_day = 30;
        imported_user->substt = 9;
        show_sysop_settings();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 7)
    {
        start_initial_script();
        return 1;
    }
    if (imported_user->substt == 2)
    {
        if (imported_argc == 0)
        {
            print_command_prompt();
            outprf(imported_user_number);
            clrmlt();
            return 1;
        }
        if (sameas(imported_argv[0], choice_stats))
        {
            show_player_statistics();
            outprf(imported_user_number);
            clrmlt();
            imported_user->substt = 11;
            return 1;
        }
        if (sameas(imported_argv[0], choice_redisplay))
        {
            session.ss_destination_position = session.ss_source_position;
            save_session_state();
            btuinj(imported_user_number, 240);
            imported_user->substt = 4;
            return 1;
        }
        strcpy(scratch, imported_argv[0]);
        if (strlen(scratch) == 1)
        {
            short numeric = atol(scratch);
            if (numeric >= 1 && (long)numeric <= session.ss_choice_limit)
            {
                sprintf(scratch, choice_format, numeric);
                strcpy(session.ss_command_result, scratch);
                session.ss_result_ready = 1;
                save_session_state();
                btuinj(imported_user_number, 240);
                imported_user->substt = 4;
                return 1;
            }
        }
        if (session.ss_choice_limit == 0)
        {
            rstrin();
            strncpy(session.ss_names[1], imported_input, 25);
            save_session_state();
            btuinj(imported_user_number, 240);
            imported_user->substt = 4;
            return 1;
        }
        print_expanded(invalid_option_message);
        print_command_prompt();
        outprf(imported_user_number);
        clrmlt();
        return 1;
    }
    if (imported_user->substt == 5)
    {
        load_session_state();
        clrmlt();
        print_expanded(erase_line_text);
        outprf(imported_user_number);
        clrmlt();
        save_session_state();
        imported_user->substt = 4;
        btuinj(imported_user_number, 240);
        return 1;
    }
    if (imported_user->substt == 6)
    {
        load_session_state();
        clrmlt();
        print_expanded(erase_line_text);
        save_session_state();
        if (imported_argc == 1 && sameas(imported_argv[0], choice_quit))
        {
            print_expanded(script_halted_message);
            imported_user->substt = session.ss_saved_substt;
            save_session_state();
            strcpy(work, empty_script_halted);
            outprf(imported_user_number);
            clrmlt();
            btuinj(imported_user_number, 240);
            return 1;
        }
        outprf(imported_user_number);
        clrmlt();
        imported_user->substt = 4;
        btuinj(imported_user_number, 240);
        return 1;
    }
    outprf(imported_user_number);
    clrmlt();
    return 1;
}

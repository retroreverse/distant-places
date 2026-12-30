#include "aliases.h"
#include "part02.h"
/*
 * Resume execution until input, a wait, or the line budget stops it.
 * Original address: 0x0040401C.
 */
void continue_script(void)
{
    /* Repeated import references retain Borland's register priorities (sic). */
    (void)&imp_usrnum;
    (void)&imp_usrnum;
    (void)&imp_usrnum;
    (void)&imp_usrnum;
    (void)&imp_usrnum;
    if (status != 0xf0)
        return;
    load_session_state();
    if (usrptr->substt == 8)
    {
        print_command_prompt();
        outprf(usrnum);
        clrmlt();
        usrptr->substt = 1;
        return;
    }
    if (usrptr->substt == 4)
    {
        if (session.ss_wait_until > 0L)
        {
            if (time(time_result) >= session.ss_wait_until)
            {
                session.ss_wait_until = 0L;
                save_session_state();
            }
            else
                /* Share the timer-to-budget edge required by the exact Borland output (sic). */
                goto loop_check;
        }
        {
            if ((config_file = fopen(session.ss_file_name, mode_update_text)) == NULL)
            {
                sprintf(scratch, script_open_error, session.ss_file_name);
                prf(scratch);
                prf(notify_sysop_message);
                prf(write_down_message);
                session.ss_step = 3;
                return;
            }
            lines_this_pass = 0;
            for (;;)
            {
                ++lines_this_pass;
                if (session.ss_destination_position >= session.ss_script_size)
                {
                    fclose(config_file);
                    print_expanded(script_end_prompt);
                    usrptr->substt = session.ss_saved_substt;
                    save_session_state();
                    save_player_record();
                    strcpy(work, empty_script_end);
                    outprf(usrnum);
                    lines_this_pass = 0;
                    clrmlt();
                    btuinj(usrnum, 0xf0);
                    return;
                }
                fseek(config_file, session.ss_destination_position, 0);
                strcpy(datetime_output, ansi_buffer_line_blank);
                line_result = fgets(scratch, 0x102, config_file);
                strcpy(datetime_output, scratch);
                session.ss_destination_position = ftell(config_file);
                if (lines_this_pass >= module_settings.lines_per_pass)
                    fclose(config_file);
                line_status = execute_script_line(datetime_output);
                save_session_state();
                if (line_status != 0)
                {
                    if (line_status == 1)
                    {
                        usrptr->substt = 5;
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        outprf(usrnum);
                        clrmlt();
                        lines_this_pass = 0;
                        return;
                    }
                    if (line_status == 3)
                    {
                        usrptr->substt = 6;
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        outprf(usrnum);
                        clrmlt();
                        lines_this_pass = 0;
                        return;
                    }
                    if (line_status == 4 || line_status == 8)
                    {
                        usrptr->substt = session.ss_saved_substt;
                        if (line_status == 8)
                            usrptr->substt = 8;
                        save_session_state();
                        outprf(usrnum);
                        clrmlt();
                        strcpy(work, empty_script_end);
                        btuinj(usrnum, 0xf0);
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        lines_this_pass = 0;
                        save_player_record();
                        return;
                    }
                    if (line_status == 5)
                    {
                        usrptr->substt = 2;
                        save_session_state();
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        print_command_prompt();
                        lines_this_pass = 0;
                        outprf(usrnum);
                        clrmlt();
                        save_player_record();
                        return;
                    }
                    if (line_status == 6)
                    {
                        save_session_state();
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        outprf(usrnum);
                        clrmlt();
                        lines_this_pass = 0;
                        start_script(session.ss_file_name, empty_script_end, 0);
                        return;
                    }
                    if (line_status == 7)
                    {
                        strcpy(session.ss_file_name, session.ss_target_name);
                        session.ss_destination_position = session.ss_target_values[0];
                        session.ss_return_position = session.ss_target_values[1];
                        session.ss_source_position = session.ss_target_values[2];
                        session.ss_script_size = session.ss_target_size;
                        strcpy(session.ss_target_name, empty_script_end);
                        session.ss_target_values[0] = 0L;
                        session.ss_target_values[1] = 0L;
                        session.ss_target_values[2] = 0L;
                        if (lines_this_pass < module_settings.lines_per_pass)
                            fclose(config_file);
                        outprf(usrnum);
                        clrmlt();
                        save_session_state();
                        lines_this_pass = 0;
                        btuinj(usrnum, 0xf0);
                        return;
                    }
                }
            loop_check:
                if (!(lines_this_pass < module_settings.lines_per_pass &&
                      session.ss_wait_until <= 0L))
                    break;
                outprf(usrnum);
                clrmlt();
            }
        }
        lines_this_pass = 0;
        usrptr->substt = 4;
        outprf(usrnum);
        clrmlt();
        btuinj(usrnum, 0xf0);
    }
    else
        dfsthn();
}

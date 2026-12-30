#include "aliases.h"
#include "part02.h"
/*
 * Open a script, read its title, and schedule its first status callback.
 * Original address: 0x00403C9A.
 */
void start_script(char *fname, char *label, short save_state)
{
    /* Keep the shared literal-base reference for Borland register allocation (sic). */
    (void)nt_strings;
    load_session_state();
    session.ss_result_ready = 0;
    session.ss_return_position = 0L;
    strcpy(session.ss_command_result, ansi_empty);
    session.ss_destination_position = 0L;
    session.ss_source_position = 0L;
    session.ss_wait_until = 0L;
    if (save_state != 0)
        session.ss_saved_substt = usrptr->substt;
    strcpy(session.ss_file_name, fname);
    session.ss_amount = 0L;
    lines_this_pass = 0;
    if (strlen(label) > 1)
    {
        strncpy(session.ss_command_result, label, 12);
        session.ss_result_ready = 1;
    }
    if ((config_file = fopen(session.ss_file_name, mode_read_text)) == NULL)
    {
        sprintf(scratch, script_missing_format, session.ss_file_name);
        print_expanded(scratch);
        prf(newline_text);
        outprf(usrnum);
        clrmlt();
        usrptr->substt = 3;
        return;
    }
    fseek(config_file, session.ss_destination_position, 0);
    strcpy(datetime_output, ansi_buffer_line_blank);
    line_result = fgets(scratch, 256, config_file);
    strcpy(datetime_output, scratch);
    if (!sameto(script_title_prefix, datetime_output))
    {
        sprintf(scratch, script_invalid_format, session.ss_file_name);
        print_expanded(scratch);
        prf(newline_text);
        print_script_prompt();
        outprf(usrnum);
        clrmlt();
        usrptr->substt = session.ss_saved_substt;
        return;
    }
    strcpy(second_scratch, substring(datetime_output, 17, strlen(datetime_output)));
    strcpy(scratch, printable_text(second_scratch));
    strcpy(work, empty_script_state);
    datetime_output = strncat(work, scratch, 30);
    strcpy(work, datetime_output);
    strcpy(session.ss_location, work);
    session.ss_destination_position = ftell(config_file);
    fseek(config_file, 0L, 2);
    session.ss_script_size = ftell(config_file);
    fclose(config_file);
    save_session_state();
    btuinj(usrnum, 0xf0);
    usrptr->substt = 4;
}

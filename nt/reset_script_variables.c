#include "aliases.h"
#include "part02.h"
/*
 * Clear the script values, strings, and saved caller state.
 * Original address: 0x00403F6E.
 */
void reset_script_variables()
{

    session.ss_values[1] = 0L;
    session.ss_values[2] = 0L;
    session.ss_values[3] = 0L;
    session.ss_values[4] = 0L;
    session.ss_values[5] = 0L;
    session.ss_values[6] = 0L;
    session.ss_values[7] = 0L;
    session.ss_values[8] = 0L;
    session.ss_values[9] = 0L;
    strcpy(session.ss_names[1], empty_script_state);
    strcpy(session.ss_names[2], empty_script_state);
    strcpy(session.ss_names[3], empty_script_state);
    strcpy(session.ss_target_name, empty_script_state);
    session.ss_target_values[0] = 0L;
    session.ss_target_values[1] = 0L;
    session.ss_target_values[2] = 0L;
    session.ss_target_flag = 0;
}

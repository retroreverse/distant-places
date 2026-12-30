#include "aliases.h"
#include "part02.h"
/*
 * Clear the saved caller and enter the initial menu script.
 * Original address: 0x00406C8C.
 */
void start_initial_script()
{

    usrptr->substt = 8;
    strcpy(session.ss_target_name, empty_menu_script);
    session.ss_target_values[0] = 0L;
    session.ss_target_values[1] = 0L;
    session.ss_target_values[2] = 0L;
    save_session_state();
    start_script(initial_file, empty_menu_script, 1);
}

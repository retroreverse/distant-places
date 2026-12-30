#include "aliases.h"
#include "part02.h"
/*
 * Save player, script, and daily state in this user's volatile area.
 * Original address: 0x00403BA4.
 */
void save_session_state()
{

    if (usrptr->state == module_state)
    {
        movmem(&player, vdaptr, player_bytes);
        movmem(&session, vdaptr + player_bytes, session_bytes);
        movmem(&daily_record, vdaptr + player_bytes + session_bytes, record_size);
    }
}

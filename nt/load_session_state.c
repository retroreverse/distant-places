#include "aliases.h"
#include "part02.h"
/*
 * Restore player, script, and daily state for the active user.
 * Original address: 0x00403C1F.
 */
void load_session_state()
{

    if (usrptr->state == module_state)
    {
        movmem(vdaptr, &player, player_bytes);
        movmem(vdaptr + player_bytes, &session, session_bytes);
        movmem(vdaptr + player_bytes + session_bytes, &daily_record, record_size);
    }
}

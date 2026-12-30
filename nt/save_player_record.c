#include "aliases.h"
#include "part03.h"
/*
 * Write the current player record back to the calling LORD module.
 * Original address: 0x00406CDD.
 */
void save_player_record(void)
{

    strcpy(work, session.ss_external_key);
    replace_text(newline_text, empty_text, work);
    sprintf(scratch, player_file_format, work);
    send_record(&player, scratch, session.ss_record_number);
}

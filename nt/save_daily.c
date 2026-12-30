#include "aliases.h"
#include "part01.h"
/*
 * Store this player's daily trip count and date.
 * Original address: 0x004014C3.
 */
void save_daily(short index)
{
    FILE *file;
    long position;

    if (file_exists(session.ss_record_path))
    {
        file = fopen(session.ss_record_path, mode_update);
        position = record_size * index;
        fseek(file, position, 0);
        fwrite(&daily_record, record_size, 1, file);
        fclose(file);
    }
}

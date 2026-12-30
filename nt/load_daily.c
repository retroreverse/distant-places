#include "aliases.h"
#include "part01.h"
/*
 * Load the daily record and reset trips when the host date has advanced.
 * Original address: 0x004015CB.
 */
void load_daily(short index)
{
    FILE *file;
    long position;

    if (file_exists(session.ss_record_path))
    {
        file = fopen(session.ss_record_path, mode_read);
        position = record_size * index;
        fseek(file, position, 0);
        fread(&daily_record, record_size, 1, file);
        fclose(file);
        if (today() > daily_record.day)
        {
            daily_record.used = 0;
            daily_record.day = today();
            save_daily(index);
        }
    }
}

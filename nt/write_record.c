#include "aliases.h"
#include "part01.h"
/*
 * Write one LORD player or daily record at its indexed position.
 * Original address: 0x00401521.
 */
void write_record(void *record, char *path, short index)
{
    FILE *file;
    int size;
    long position;
    if (file_exists(path))
    {
        file = fopen(path, mode_update);
        size = sizeof(struct player_record);
        position = size * index;
        fseek(file, position, 0);
        fwrite(record, size, 1, file);
        fclose(file);
    }
}

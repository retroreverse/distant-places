#include "aliases.h"
#include "part01.h"
/*
 * Read one LORD player or daily record at its indexed position.
 * Original address: 0x00401576.
 */
void read_record(void *record, char *path, short index)
{
    FILE *file;
    int size;
    long position;
    if (file_exists(path))
    {
        file = fopen(path, mode_read);
        size = sizeof(struct player_record);
        position = size * index;
        fseek(file, position, 0);
        fread(record, size, 1, file);
        fclose(file);
    }
}

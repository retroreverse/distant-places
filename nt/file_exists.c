#include "aliases.h"
#include "part01.h"
/*
 * Probe a file without keeping its stream open.
 * Original address: 0x004011BC.
 */
short file_exists(char *path)
{
    FILE *file;

    file = fopen(path, mode_read);
    if (file == NULL)
        return 0;
    fclose(file);
    return 1;
}

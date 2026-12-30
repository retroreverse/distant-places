#include "aliases.h"
#include "part01.h"
/*
 * Append text to the requested file.
 * Original address: 0x004011E4.
 */
void append_file(char *text, char *path)
{
    FILE *file;

    if (strlen(text) >= 1)
    {
        if (file_exists(path) == 0)
        {
            file = fopen(path, mode_write);
            fwrite(text, strlen(text), 1, file);
            fclose(file);
        }
        else
        {
            file = fopen(path, mode_append);
            fwrite(text, strlen(text), 1, file);
            fclose(file);
        }
    }
}

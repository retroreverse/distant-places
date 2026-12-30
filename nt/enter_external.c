#include "aliases.h"
#include "part01.h"
/*
 * Hand the player back to the calling LORD module.
 * Original address: 0x00401A82.
 */
short enter_external(void)
{
    FILE *file;
    long destination;
    char line[500];
    file = fopen(external_path, external_mode);
    if (file == NULL)
    {
        prf(external_error);
        return 0;
    }
    while (fgets(line, 500, file))
    {
        if (sameas(line, session.ss_external_key))
        {
            fgets(line, 500, file);
            destination = atol(line);
            imported_user->substt = 32000;
            imported_user->state = (short)destination;
            fclose(file);
            btuinj(imported_user_number, 3);
            return 1;
        }
        fgets(line, 500, file);
        fgets(line, 500, file);
    }
    fclose(file);
    prf(external_missing, session.ss_external_key);
    return 0;
}

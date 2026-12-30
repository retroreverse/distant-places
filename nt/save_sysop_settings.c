#include "aliases.h"
#include "part03.h"
/*
 * Write the sysop settings in the format accepted by the loader.
 * Original address: 0x00406EF6.
 */
void save_sysop_settings(void)
{

    if ((config_file = fopen(config_path, mode_write_text)) == NULL)
        catastro(config_save_error);
    fprintf(config_file, string_line_format, registration_code_1);
    fprintf(config_file, string_line_format, registration_code_2);
    fprintf(config_file, string_line_format, registration_code_3);
    fprintf(config_file, string_line_format, sysop_key);
    fprintf(config_file, decimal_line_format, module_settings.trips_per_day);
    fclose(config_file);
}

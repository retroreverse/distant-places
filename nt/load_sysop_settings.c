#include "aliases.h"
#include "part03.h"
/*
 * Read the sysop settings and clamp the daily trip limit.
 * Original address: 0x00406D37.
 */
void load_sysop_settings(void)
{

    if ((config_file = fopen(config_path, mode_update_text)) == NULL)
        catastro(config_missing_error);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, clean_line(second_scratch));
    strncpy(registration_code_1, work, 59);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, clean_line(second_scratch));
    strncpy(registration_code_2, work, 59);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, clean_line(second_scratch));
    strncpy(registration_code_3, work, 19);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, clean_line(second_scratch));
    strncpy(sysop_key, work, 19);
    line_result = fgets(scratch, 250, config_file);
    strcpy(second_scratch, scratch);
    strcpy(work, clean_line(second_scratch));
    module_settings.trips_per_day = atol(work);
    if (module_settings.trips_per_day < 3)
        module_settings.trips_per_day = 3;
    if (module_settings.trips_per_day > 30)
        module_settings.trips_per_day = 30;
    fclose(config_file);
}

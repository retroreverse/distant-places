#include "aliases.h"
#include "part01.h"
/*
 * Register the IGM and prepare its shared buffers and settings.
 * Original address: 0x0040165B.
 */
void initialize_igm(void)
{
    short i;
    char module_number[10];

    stzcpy(module_settings.module.descrp, gmdnam(module_mdf_path), 25);
    module_state = register_module(&module_settings.module);
    srand((unsigned short)time(NULL) | 1);
    append_file(module_title_line, external_path);
    sprintf(module_number, decimal_line_format, module_state);
    append_file(module_number, external_path);
    append_file(module_banner, external_path);
    utility_output = alcmem(1048);
    datetime_output = alcmem(275);
    line_result = alcmem(275);
    interpolated = alcmem(275);
    module_settings.script_count = load_configuration();
    session_bytes = sizeof(struct session_record);
    player_bytes = sizeof(struct player_record);
    record_size = sizeof(struct game_daily_record);
    dclvda(player_bytes + session_bytes + 1);
    if ((config_file = fopen(config_path, mode_update)) == NULL)
    {
        strcpy(registration_code_1, unregistered_name);
        strcpy(registration_code_2, default_registration_code);
        strcpy(registration_code_3, default_registration_code);
        strcpy(sysop_key, default_sysop_key);
        module_settings.trips_per_day = 10;
        save_sysop_settings();
    }
    if (config_file != NULL)
        fclose(config_file);
    load_sysop_settings();
    system_registration[0] = imported_registration[0];
    system_registration[1] = imported_registration[1];
    system_registration[2] = imported_registration[2];
    system_registration[3] = imported_registration[3];
    system_registration[4] = imported_registration[4];
    system_registration[5] = imported_registration[5];
    system_registration[6] = imported_registration[6];
    system_registration[7] = imported_registration[7];
    system_registration[8] = 0;
    module_settings.registered = 0;
    strcpy(work, registration_checksum(registration_code_1, 3, 5, 14));
    strcpy(second_scratch, registration_checksum(system_registration, 3, 5, 14));
    if (sameas(registration_code_2, work) && sameas(registration_code_3, second_scratch))
        module_settings.registered = rand() % 9999 + 1;
    if ((config_file = fopen(save_file_1, mode_update)) == NULL)
    {
        if ((config_file = fopen(save_file_1, mode_write)) == NULL)
            catastro(save_file_1_error);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size, 1, config_file);
    }
    fclose(config_file);
    if ((config_file = fopen(save_file_2, mode_update)) == NULL)
    {
        if ((config_file = fopen(save_file_2, mode_write)) == NULL)
            catastro(save_file_2_error);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size, 1, config_file);
    }
    fclose(config_file);
    if ((config_file = fopen(save_file_3, mode_update)) == NULL)
    {
        if ((config_file = fopen(save_file_3, mode_write)) == NULL)
            catastro(save_file_3_error);
        daily_record.used = 0;
        daily_record.day = today();
        for (i = 1; i <= 500; i++)
            fwrite(&daily_record, record_size, 1, config_file);
    }
    fclose(config_file);
    shocst(installed_message, installed_detail);
}

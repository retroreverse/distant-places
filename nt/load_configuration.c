#include "aliases.h"
#include "part01.h"
/*
 * Read module options and enumerate the available IGM scripts.
 * Original address: 0x0040370E.
 */
short load_configuration(void)
{
    FILE *index_file, *input_file, *menu_file;
    short lines = 0, found_next;
    char title[256];
    struct ffblk found;

    if ((menu_file = fopen(initial_file, mode_write_text)) == NULL)
        catastro(menu_create_error);
    if ((index_file = fopen(script_index_path, mode_write_text)) == NULL)
        catastro(script_index_create_error);
    found_next = fnd1st(&found, script_search_pattern, 0);
    if (found_next)
    {
        do
        {
            strcpy(work, empty_script_title);
            strcpy(title, empty_script_title);
            strcpy(scratch, found.ff_name);
            sprintf(second_scratch, script_path_format, scratch);
            if ((input_file = fopen(second_scratch, mode_read_text)) != NULL)
            {
                if (!feof(input_file))
                {
                    line_result = fgets(scratch, 250, input_file);
                    strcpy(datetime_output, scratch);
                    if (sameto(script_signature, datetime_output))
                    {
                        if (!feof(input_file))
                        {
                            line_result = fgets(scratch, 250, input_file);
                            strcpy(work, scratch);
                        }
                        if (!feof(input_file))
                        {
                            line_result = fgets(scratch, 250, input_file);
                            strcpy(title, printable_text(scratch));
                        }
                    }
                }
                if (strlen(work) && strlen(title))
                {
                    fprintf(index_file, string_line_format, title);
                    if (module_settings.script_count == 0)
                    {
                        fprintf(menu_file, menu_header);
                        fprintf(menu_file, menu_label_line);
                        fprintf(menu_file, menu_title);
                        fprintf(menu_file, menu_version_line);
                        fprintf(menu_file, menu_rule);
                        fprintf(menu_file, menu_intro_1);
                        fprintf(menu_file, menu_intro_2);
                        fprintf(menu_file, menu_help);
                        fprintf(menu_file, menu_rule);
                        fprintf(menu_file, menu_trips_used);
                        fprintf(menu_file, menu_rule);
                        fprintf(menu_file, menu_blank_line);
                        lines = 9;
                    }
                    module_settings.script_count++;
                    sprintf(second_scratch, menu_entry_format, module_settings.script_count, work);
                    fprintf(menu_file, string_format, second_scratch);
                    lines++;
                    if (lines > 22)
                    {
                        fprintf(menu_file, menu_more_prompt);
                        lines = 0;
                    }
                }
                fclose(input_file);
            }
            found_next = fndnxt(&found);
        } while (found_next);
        if (module_settings.script_count != 0)
        {
            fprintf(menu_file, menu_blank_line);
            fprintf(menu_file, menu_halt_line);
            fclose(menu_file);
            fclose(index_file);
            return module_settings.script_count;
        }
    }
    fprintf(menu_file, empty_menu_header);
    fprintf(menu_file, menu_label_line);
    fprintf(menu_file, empty_menu_title);
    fprintf(menu_file, empty_menu_rule);
    fprintf(menu_file, empty_menu_message);
    fprintf(menu_file, empty_menu_rule);
    fprintf(menu_file, menu_blank_line);
    fprintf(menu_file, empty_menu_exit);
    fprintf(menu_file, menu_blank_line);
    fprintf(menu_file, menu_halt_line);
    fclose(menu_file);
    fclose(index_file);
    return 0;
}

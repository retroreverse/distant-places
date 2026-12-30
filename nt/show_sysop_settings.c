#include "aliases.h"
#include "part03.h"
/*
 * Check the current settings and display the sysop editing menu.
 * Original address: 0x00407117.
 */
void show_sysop_settings(void)
{

    module_settings.registered = 0;
    strcpy(work, registration_code(registration_code_1, 3, 5, 14));
    strcpy(second_scratch, registration_code(system_registration, 3, 5, 14));
    if (sameas(registration_code_2, work) && sameas(registration_code_3, second_scratch))
        module_settings.registered = rand() % 9999 + 1;
    print_text(clear_screen_text);
    if (module_settings.registered != 0)
        print_text(registered_message);
    if (module_settings.registered == 0)
        print_text(unregistered_message);
    print_text(sysop_menu_rule);
    sprintf(scratch, sysop_menu_code_1, registration_code_1);
    print_text(scratch);
    sprintf(scratch, sysop_menu_code_2, registration_code_2);
    print_text(scratch);
    sprintf(scratch, sysop_menu_code_3, registration_code_3);
    print_text(scratch);
    sprintf(scratch, sysop_menu_key, sysop_key);
    print_text(scratch);
    sprintf(scratch, sysop_menu_trips, module_settings.trips_per_day);
    print_text(scratch);
    print_text(sysop_menu_rule);
    print_text(sysop_menu_save);
    print_text(sysop_menu_abandon);
    print_text(sysop_menu_rule);
    finish_screen();
}

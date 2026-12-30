#include "aliases.h"
#include "part03.h"
/*
 * Display the player's LORD statistics and current script location.
 * Original address: 0x004072C4.
 */
void show_player_statistics(void)
{

    prf(clear_screen_text);
    sprintf(scratch, stats_title, session.ss_player_name);
    print_text(scratch);
    print_text(stats_location);
    print_text(session.ss_location);
    prf(newline_text);
    print_text(stats_rule);
    sprintf(scratch, stats_experience, comma_number(player.pl_experience));
    print_text(scratch);
    strcpy(scratch, comma_number(player.pl_level));
    strcpy(second_scratch, comma_number(player.pl_hit_points));
    strcpy(third_scratch, comma_number(player.pl_hit_max));
    sprintf(work, stats_level_hits, scratch, second_scratch, third_scratch);
    print_text(work);
    strcpy(scratch, comma_number(player.pl_fights_left));
    strcpy(second_scratch, comma_number(player.pl_human_left));
    sprintf(work, stats_fights, scratch, second_scratch);
    print_text(work);
    strcpy(scratch, comma_number(player.pl_gold));
    strcpy(second_scratch, comma_number(player.pl_bank));
    sprintf(work, stats_gold, scratch, second_scratch);
    print_text(work);
    strcpy(second_scratch, comma_number(player.pl_strength));
    sprintf(work, stats_weapon, player.pl_weapon, second_scratch);
    print_text(work);
    strcpy(second_scratch, comma_number(player.pl_defence));
    sprintf(work, stats_armour, player.pl_armour, second_scratch);
    print_text(work);
    strcpy(scratch, comma_number(player.pl_charm));
    strcpy(second_scratch, comma_number(player.pl_gems));
    sprintf(work, stats_charm_gems, scratch, second_scratch);
    print_text(work);
    if (player.pl_skill[0] != 0)
    {
        strcpy(scratch, comma_number(player.pl_skill[0]));
        strcpy(second_scratch, comma_number(player.pl_skill_uses[0]));
        sprintf(work, stats_knight_skill, scratch, second_scratch);
        print_text(work);
    }
    if (player.pl_skill[1] != 0)
    {
        strcpy(scratch, comma_number(player.pl_skill[1]));
        strcpy(second_scratch, comma_number(player.pl_skill_uses[1]));
        sprintf(work, stats_mystic_skill, scratch, second_scratch);
        print_text(work);
    }
    if (player.pl_skill[2] != 0)
    {
        strcpy(scratch, comma_number(player.pl_skill[2]));
        strcpy(second_scratch, comma_number(player.pl_skill_uses[2]));
        sprintf(work, stats_thief_skill, scratch, second_scratch);
        print_text(work);
    }
    if (player.pl_skill[0] != 0 || player.pl_skill[1] != 0 || player.pl_skill[2] != 0)
        prf(newline_text);
    if (player.pl_horse == 1)
        print_text(stats_horse);
    if (player.pl_class == 1)
        print_text(stats_class_knight);
    if (player.pl_class == 2)
        print_text(stats_class_mystic);
    if (player.pl_class == 3)
        print_text(stats_class_thief);
    print_text(stats_continue_prompt);
}

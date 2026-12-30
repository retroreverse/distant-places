/* The packed records of the application data (generated from records.py). */
#ifndef DP_RECORDS_H
#define DP_RECORDS_H
#include <stddef.h>
#pragma pack(1)
struct player_record { /* 07fa-08e5, 236 bytes */
    unsigned char pl_name_len;           /* +0x000; segment 03:07FA */
    char pl_name[20];                    /* +0x001; segment 03:07FB */
    unsigned char pl_real_name_len;      /* +0x015; segment 03:080F, not referenced */
    char pl_real_name[50];               /* +0x016; segment 03:0810, not referenced */
    int pl_hit_points;                   /* +0x048; segment 03:0842 */
    int pl_bad;                          /* +0x04A; segment 03:0844, not referenced */
    int pl_rate;                         /* +0x04C; segment 03:0846, not referenced */
    int pl_hit_max;                      /* +0x04E; segment 03:0848 */
    int pl_weapon_num;                   /* +0x050; segment 03:084A, not referenced */
    unsigned char pl_weapon_len;         /* +0x052; segment 03:084C, not referenced */
    char pl_weapon[20];                  /* +0x053; segment 03:084D */
    int pl_seen_master;                  /* +0x067; segment 03:0861, not referenced */
    int pl_fights_left;                  /* +0x069; segment 03:0863 */
    int pl_human_left;                   /* +0x06B; segment 03:0865 */
    long pl_gold;                        /* +0x06D; segment 03:0867 */
    long pl_bank;                        /* +0x071; segment 03:086B */
    int pl_defence;                      /* +0x075; segment 03:086F */
    int pl_strength;                     /* +0x077; segment 03:0871 */
    int pl_charm;                        /* +0x079; segment 03:0873 */
    int pl_seen_dragon;                  /* +0x07B; segment 03:0875, not referenced */
    int pl_seen_violet;                  /* +0x07D; segment 03:0877, not referenced */
    int pl_level;                        /* +0x07F; segment 03:0879 */
    unsigned int pl_time;                /* +0x081; segment 03:087B, not referenced */
    unsigned char pl_armour_len;         /* +0x083; segment 03:087D, not referenced */
    char pl_armour[20];                  /* +0x084; segment 03:087E */
    int pl_armour_num;                   /* +0x098; segment 03:0892, not referenced */
    signed char pl_dead;                 /* +0x09A; segment 03:0894, not referenced */
    signed char pl_inn;                  /* +0x09B; segment 03:0895, not referenced */
    int pl_gems;                         /* +0x09C; segment 03:0896 */
    long pl_experience;                  /* +0x09E; segment 03:0898 */
    char pl_sex;                         /* +0x0A2; segment 03:089C */
    signed char pl_seen_bard;            /* +0x0A3; segment 03:089D, not referenced */
    int pl_last_alive_time;              /* +0x0A4; segment 03:089E, not referenced */
    int pl_lays;                         /* +0x0A6; segment 03:08A0, not referenced */
    int pl_why;                          /* +0x0A8; segment 03:08A2, not referenced */
    unsigned char pl_on_now;             /* +0x0AA; segment 03:08A4, not referenced */
    int pl_message_time;                 /* +0x0AB; segment 03:08A5, not referenced */
    unsigned char pl_time_on_len;        /* +0x0AD; segment 03:08A7, not referenced */
    char pl_time_on[5];                  /* +0x0AE; segment 03:08A8, not referenced */
    char pl_class;                       /* +0x0B3; segment 03:08AD */
    int pl_horse;                        /* +0x0B4; segment 03:08AE */
    unsigned char pl_love_len;           /* +0x0B6; segment 03:08B0, not referenced */
    char pl_love[25];                    /* +0x0B7; segment 03:08B1, not referenced */
    int pl_married;                      /* +0x0D0; segment 03:08CA, not referenced */
    int pl_kids;                         /* +0x0D2; segment 03:08CC, not referenced */
    int pl_king;                         /* +0x0D4; segment 03:08CE, not referenced */
    unsigned char pl_skill[3];           /* +0x0D6; segment 03:08D0, one per class */
    unsigned char pl_skill_uses[3];      /* +0x0D9; segment 03:08D3, one per class */
    unsigned char pl_inn_random;         /* +0x0DC; segment 03:08D6, not referenced */
    int pl_married_to;                   /* +0x0DD; segment 03:08D7, not referenced */
    long pl_v1;                          /* +0x0DF; segment 03:08D9, not referenced */
    int pl_v2;                           /* +0x0E3; segment 03:08DD, not referenced */
    int pl_v3;                           /* +0x0E5; segment 03:08DF, not referenced */
    unsigned char pl_weird_event;        /* +0x0E7; segment 03:08E1, not referenced */
    unsigned char pl_high_spirits;       /* +0x0E8; segment 03:08E2, not referenced */
    unsigned char pl_flirted;            /* +0x0E9; segment 03:08E3, not referenced */
    unsigned char pl_v5;                 /* +0x0EA; segment 03:08E4, not referenced */
    unsigned char pl_v6;                 /* +0x0EB; segment 03:08E5, not referenced */
};
struct session_record { /* 08e6-0ab6, 465 bytes */
    int ss_step;                         /* +0x000; segment 03:08E6 */
    int ss_saved_substt;                 /* +0x002; segment 03:08E8 */
    char ss_file_name[40];               /* +0x004; segment 03:08EA */
    char ss_location[32];                /* +0x02C; segment 03:0912 */
    long ss_amount;                      /* +0x04C; segment 03:0932 */
    long ss_source_position;             /* +0x050; segment 03:0936 */
    long ss_choice_limit;                /* +0x054; segment 03:093A */
    int ss_result_ready;                 /* +0x058; segment 03:093E */
    long ss_return_position;             /* +0x05A; segment 03:0940 */
    char ss_command_result[13];          /* +0x05E; segment 03:0944 */
    long ss_script_size;                 /* +0x06B; segment 03:0951 */
    long ss_destination_position;        /* +0x06F; segment 03:0955 */
    long ss_values[10];                  /* +0x073; segment 03:0959, [1]-[9] are value1-value9 */
    char ss_names[7][26];                /* +0x09B; segment 03:0981, [1]-[6] are name1-name6 */
    char ss_input_prompt[26];            /* +0x151; segment 03:0A37 */
    char ss_target_name[26];             /* +0x16B; segment 03:0A51 */
    long ss_target_values[3];            /* +0x185; segment 03:0A6B, target_value1-target_value3 */
    long ss_target_size;                 /* +0x191; segment 03:0A77 */
    int ss_target_flag;                  /* +0x195; segment 03:0A7B */
    int ss_record_number;                /* +0x197; segment 03:0A7D */
    char ss_external_key[10];            /* +0x199; segment 03:0A7F */
    char ss_player_name[21];             /* +0x1A3; segment 03:0A89 */
    char ss_record_path[21];             /* +0x1B8; segment 03:0A9E */
    long ss_wait_until;                  /* +0x1CD; segment 03:0AB3 */
};
struct scale_literals { /* 1814-181e, 11 bytes */
    char lt_numeric_command[7];          /* +0x000; segment 03:1814 */
    float lt_random_scale;               /* +0x007; segment 03:181B */
};
#pragma pack()
typedef char player_record_size_check[(sizeof(struct player_record) == 236) ? 1 : -1];
typedef char player_record_pl_name_len_offset_check[(offsetof(struct player_record, pl_name_len) == 0) ? 1 : -1];
typedef char player_record_pl_name_offset_check[(offsetof(struct player_record, pl_name) == 1) ? 1 : -1];
typedef char player_record_pl_real_name_len_offset_check[(offsetof(struct player_record, pl_real_name_len) == 21) ? 1 : -1];
typedef char player_record_pl_real_name_offset_check[(offsetof(struct player_record, pl_real_name) == 22) ? 1 : -1];
typedef char player_record_pl_hit_points_offset_check[(offsetof(struct player_record, pl_hit_points) == 72) ? 1 : -1];
typedef char player_record_pl_bad_offset_check[(offsetof(struct player_record, pl_bad) == 74) ? 1 : -1];
typedef char player_record_pl_rate_offset_check[(offsetof(struct player_record, pl_rate) == 76) ? 1 : -1];
typedef char player_record_pl_hit_max_offset_check[(offsetof(struct player_record, pl_hit_max) == 78) ? 1 : -1];
typedef char player_record_pl_weapon_num_offset_check[(offsetof(struct player_record, pl_weapon_num) == 80) ? 1 : -1];
typedef char player_record_pl_weapon_len_offset_check[(offsetof(struct player_record, pl_weapon_len) == 82) ? 1 : -1];
typedef char player_record_pl_weapon_offset_check[(offsetof(struct player_record, pl_weapon) == 83) ? 1 : -1];
typedef char player_record_pl_seen_master_offset_check[(offsetof(struct player_record, pl_seen_master) == 103) ? 1 : -1];
typedef char player_record_pl_fights_left_offset_check[(offsetof(struct player_record, pl_fights_left) == 105) ? 1 : -1];
typedef char player_record_pl_human_left_offset_check[(offsetof(struct player_record, pl_human_left) == 107) ? 1 : -1];
typedef char player_record_pl_gold_offset_check[(offsetof(struct player_record, pl_gold) == 109) ? 1 : -1];
typedef char player_record_pl_bank_offset_check[(offsetof(struct player_record, pl_bank) == 113) ? 1 : -1];
typedef char player_record_pl_defence_offset_check[(offsetof(struct player_record, pl_defence) == 117) ? 1 : -1];
typedef char player_record_pl_strength_offset_check[(offsetof(struct player_record, pl_strength) == 119) ? 1 : -1];
typedef char player_record_pl_charm_offset_check[(offsetof(struct player_record, pl_charm) == 121) ? 1 : -1];
typedef char player_record_pl_seen_dragon_offset_check[(offsetof(struct player_record, pl_seen_dragon) == 123) ? 1 : -1];
typedef char player_record_pl_seen_violet_offset_check[(offsetof(struct player_record, pl_seen_violet) == 125) ? 1 : -1];
typedef char player_record_pl_level_offset_check[(offsetof(struct player_record, pl_level) == 127) ? 1 : -1];
typedef char player_record_pl_time_offset_check[(offsetof(struct player_record, pl_time) == 129) ? 1 : -1];
typedef char player_record_pl_armour_len_offset_check[(offsetof(struct player_record, pl_armour_len) == 131) ? 1 : -1];
typedef char player_record_pl_armour_offset_check[(offsetof(struct player_record, pl_armour) == 132) ? 1 : -1];
typedef char player_record_pl_armour_num_offset_check[(offsetof(struct player_record, pl_armour_num) == 152) ? 1 : -1];
typedef char player_record_pl_dead_offset_check[(offsetof(struct player_record, pl_dead) == 154) ? 1 : -1];
typedef char player_record_pl_inn_offset_check[(offsetof(struct player_record, pl_inn) == 155) ? 1 : -1];
typedef char player_record_pl_gems_offset_check[(offsetof(struct player_record, pl_gems) == 156) ? 1 : -1];
typedef char player_record_pl_experience_offset_check[(offsetof(struct player_record, pl_experience) == 158) ? 1 : -1];
typedef char player_record_pl_sex_offset_check[(offsetof(struct player_record, pl_sex) == 162) ? 1 : -1];
typedef char player_record_pl_seen_bard_offset_check[(offsetof(struct player_record, pl_seen_bard) == 163) ? 1 : -1];
typedef char player_record_pl_last_alive_time_offset_check[(offsetof(struct player_record, pl_last_alive_time) == 164) ? 1 : -1];
typedef char player_record_pl_lays_offset_check[(offsetof(struct player_record, pl_lays) == 166) ? 1 : -1];
typedef char player_record_pl_why_offset_check[(offsetof(struct player_record, pl_why) == 168) ? 1 : -1];
typedef char player_record_pl_on_now_offset_check[(offsetof(struct player_record, pl_on_now) == 170) ? 1 : -1];
typedef char player_record_pl_message_time_offset_check[(offsetof(struct player_record, pl_message_time) == 171) ? 1 : -1];
typedef char player_record_pl_time_on_len_offset_check[(offsetof(struct player_record, pl_time_on_len) == 173) ? 1 : -1];
typedef char player_record_pl_time_on_offset_check[(offsetof(struct player_record, pl_time_on) == 174) ? 1 : -1];
typedef char player_record_pl_class_offset_check[(offsetof(struct player_record, pl_class) == 179) ? 1 : -1];
typedef char player_record_pl_horse_offset_check[(offsetof(struct player_record, pl_horse) == 180) ? 1 : -1];
typedef char player_record_pl_love_len_offset_check[(offsetof(struct player_record, pl_love_len) == 182) ? 1 : -1];
typedef char player_record_pl_love_offset_check[(offsetof(struct player_record, pl_love) == 183) ? 1 : -1];
typedef char player_record_pl_married_offset_check[(offsetof(struct player_record, pl_married) == 208) ? 1 : -1];
typedef char player_record_pl_kids_offset_check[(offsetof(struct player_record, pl_kids) == 210) ? 1 : -1];
typedef char player_record_pl_king_offset_check[(offsetof(struct player_record, pl_king) == 212) ? 1 : -1];
typedef char player_record_pl_skill_offset_check[(offsetof(struct player_record, pl_skill) == 214) ? 1 : -1];
typedef char player_record_pl_skill_uses_offset_check[(offsetof(struct player_record, pl_skill_uses) == 217) ? 1 : -1];
typedef char player_record_pl_inn_random_offset_check[(offsetof(struct player_record, pl_inn_random) == 220) ? 1 : -1];
typedef char player_record_pl_married_to_offset_check[(offsetof(struct player_record, pl_married_to) == 221) ? 1 : -1];
typedef char player_record_pl_v1_offset_check[(offsetof(struct player_record, pl_v1) == 223) ? 1 : -1];
typedef char player_record_pl_v2_offset_check[(offsetof(struct player_record, pl_v2) == 227) ? 1 : -1];
typedef char player_record_pl_v3_offset_check[(offsetof(struct player_record, pl_v3) == 229) ? 1 : -1];
typedef char player_record_pl_weird_event_offset_check[(offsetof(struct player_record, pl_weird_event) == 231) ? 1 : -1];
typedef char player_record_pl_high_spirits_offset_check[(offsetof(struct player_record, pl_high_spirits) == 232) ? 1 : -1];
typedef char player_record_pl_flirted_offset_check[(offsetof(struct player_record, pl_flirted) == 233) ? 1 : -1];
typedef char player_record_pl_v5_offset_check[(offsetof(struct player_record, pl_v5) == 234) ? 1 : -1];
typedef char player_record_pl_v6_offset_check[(offsetof(struct player_record, pl_v6) == 235) ? 1 : -1];
extern struct player_record player;
typedef char session_record_size_check[(sizeof(struct session_record) == 465) ? 1 : -1];
typedef char session_record_ss_step_offset_check[(offsetof(struct session_record, ss_step) == 0) ? 1 : -1];
typedef char session_record_ss_saved_substt_offset_check[(offsetof(struct session_record, ss_saved_substt) == 2) ? 1 : -1];
typedef char session_record_ss_file_name_offset_check[(offsetof(struct session_record, ss_file_name) == 4) ? 1 : -1];
typedef char session_record_ss_location_offset_check[(offsetof(struct session_record, ss_location) == 44) ? 1 : -1];
typedef char session_record_ss_amount_offset_check[(offsetof(struct session_record, ss_amount) == 76) ? 1 : -1];
typedef char session_record_ss_source_position_offset_check[(offsetof(struct session_record, ss_source_position) == 80) ? 1 : -1];
typedef char session_record_ss_choice_limit_offset_check[(offsetof(struct session_record, ss_choice_limit) == 84) ? 1 : -1];
typedef char session_record_ss_result_ready_offset_check[(offsetof(struct session_record, ss_result_ready) == 88) ? 1 : -1];
typedef char session_record_ss_return_position_offset_check[(offsetof(struct session_record, ss_return_position) == 90) ? 1 : -1];
typedef char session_record_ss_command_result_offset_check[(offsetof(struct session_record, ss_command_result) == 94) ? 1 : -1];
typedef char session_record_ss_script_size_offset_check[(offsetof(struct session_record, ss_script_size) == 107) ? 1 : -1];
typedef char session_record_ss_destination_position_offset_check[(offsetof(struct session_record, ss_destination_position) == 111) ? 1 : -1];
typedef char session_record_ss_values_offset_check[(offsetof(struct session_record, ss_values) == 115) ? 1 : -1];
typedef char session_record_ss_names_offset_check[(offsetof(struct session_record, ss_names) == 155) ? 1 : -1];
typedef char session_record_ss_input_prompt_offset_check[(offsetof(struct session_record, ss_input_prompt) == 337) ? 1 : -1];
typedef char session_record_ss_target_name_offset_check[(offsetof(struct session_record, ss_target_name) == 363) ? 1 : -1];
typedef char session_record_ss_target_values_offset_check[(offsetof(struct session_record, ss_target_values) == 389) ? 1 : -1];
typedef char session_record_ss_target_size_offset_check[(offsetof(struct session_record, ss_target_size) == 401) ? 1 : -1];
typedef char session_record_ss_target_flag_offset_check[(offsetof(struct session_record, ss_target_flag) == 405) ? 1 : -1];
typedef char session_record_ss_record_number_offset_check[(offsetof(struct session_record, ss_record_number) == 407) ? 1 : -1];
typedef char session_record_ss_external_key_offset_check[(offsetof(struct session_record, ss_external_key) == 409) ? 1 : -1];
typedef char session_record_ss_player_name_offset_check[(offsetof(struct session_record, ss_player_name) == 419) ? 1 : -1];
typedef char session_record_ss_record_path_offset_check[(offsetof(struct session_record, ss_record_path) == 440) ? 1 : -1];
typedef char session_record_ss_wait_until_offset_check[(offsetof(struct session_record, ss_wait_until) == 461) ? 1 : -1];
extern struct session_record session;
typedef char scale_literals_size_check[(sizeof(struct scale_literals) == 11) ? 1 : -1];
typedef char scale_literals_lt_numeric_command_offset_check[(offsetof(struct scale_literals, lt_numeric_command) == 0) ? 1 : -1];
typedef char scale_literals_lt_random_scale_offset_check[(offsetof(struct scale_literals, lt_random_scale) == 7) ? 1 : -1];
extern struct scale_literals scale_literals;
#endif

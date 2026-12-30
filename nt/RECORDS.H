/* Records of the Distant Places NT module (BCC32 natural -a4 layout). */
/* Offsets are relative to each record.  Field names follow RECORDS.H of the */
/* DOS reconstruction; NT keeps the DOS 16-bit integers as short and aligns */
/* every number, so the compiler inserts all of the gaps seen in the BSS.   */
#ifndef DP_NT_RECORDS_H
#define DP_NT_RECORDS_H

/* Worldgroup SDK module interface block (MAJORBBS.H). */
struct module
{
    char descrp[25];        /* +0x00 description for main menu */
    int (*lonrou)(void);    /* +0x1c user logon supplemental routine */
    int (*sttrou)(void);    /* +0x20 input routine if selected */
    void (*stsrou)(void);   /* +0x24 status-input routine if selected */
    int (*injrou)(void);    /* +0x28 "injoth" routine for this module */
    int (*lofrou)(void);    /* +0x2c user logoff supplemental routine */
    void (*huprou)(void);   /* +0x30 hangup (lost carrier) routine */
    void (*mcurou)(void);   /* +0x34 midnight cleanup routine */
    void (*dlarou)(char *); /* +0x38 delete-account routine */
    void (*finrou)(void);   /* +0x3c finish-up (sys shutdown) routine */
};

/* Initialized settings and interface block at the start of the module DATA. */
struct module_settings
{
    char *version;        /* +0x00 version text, shown by |M */
    short maximum_needs;  /* +0x04 highest feature level /NEEDS: accepts */
    short script_count;   /* +0x06 IGM scripts found by load_configuration */
    short lines_per_pass; /* +0x08 script lines run per status callback */
    short minimum_age;    /* +0x0a age required by /ADULT */
    short trips_per_day;  /* +0x0c "MAX TURNS" setting, 3 to 30 */
    short registered;     /* +0x0e nonzero when both codes check out */
    struct module module; /* +0x10 */
};

/* LORD player record: one 248-byte PLAYER.DAT entry.  "Not referenced"     */
/* members carry the names of the commonly published LORD record (as in the */
/* DOS reconstruction); the code of this DLL does not confirm them.          */
struct player_record
{
    unsigned char pl_name_len;      /* +0x00 */
    char pl_name[20];               /* +0x01 */
    unsigned char pl_real_name_len; /* +0x15, not referenced */
    char pl_real_name[50];          /* +0x16, not referenced */
    short pl_hit_points;            /* +0x48 */
    short pl_bad;                   /* +0x4a, not referenced */
    short pl_rate;                  /* +0x4c, not referenced */
    short pl_hit_max;               /* +0x4e */
    short pl_weapon_num;            /* +0x50, not referenced */
    unsigned char pl_weapon_len;    /* +0x52, not referenced */
    char pl_weapon[20];             /* +0x53 */
    short pl_seen_master;           /* +0x68, not referenced */
    short pl_fights_left;           /* +0x6a */
    short pl_human_left;            /* +0x6c */
    long pl_gold;                   /* +0x70 */
    long pl_bank;                   /* +0x74 */
    short pl_defence;               /* +0x78 */
    short pl_strength;              /* +0x7a */
    short pl_charm;                 /* +0x7c */
    short pl_seen_dragon;           /* +0x7e, not referenced */
    short pl_seen_violet;           /* +0x80, not referenced */
    short pl_level;                 /* +0x82 */
    unsigned short pl_time;         /* +0x84, not referenced */
    unsigned char pl_armour_len;    /* +0x86, not referenced */
    char pl_armour[20];             /* +0x87 */
    short pl_armour_num;            /* +0x9c, not referenced */
    signed char pl_dead;            /* +0x9e, not referenced */
    signed char pl_inn;             /* +0x9f, not referenced */
    short pl_gems;                  /* +0xa0 */
    long pl_experience;             /* +0xa4 */
    unsigned char pl_sex;           /* +0xa8, 5 is female */
    signed char pl_seen_bard;       /* +0xa9, not referenced */
    short pl_last_alive_time;       /* +0xaa, not referenced */
    short pl_lays;                  /* +0xac, not referenced */
    short pl_why;                   /* +0xae, not referenced */
    unsigned char pl_on_now;        /* +0xb0, not referenced */
    short pl_message_time;          /* +0xb2, not referenced */
    unsigned char pl_time_on_len;   /* +0xb4, not referenced */
    char pl_time_on[5];             /* +0xb5, not referenced */
    unsigned char pl_class;         /* +0xba, 1 knight, 2 mystic, 3 thief */
    short pl_horse;                 /* +0xbc */
    unsigned char pl_love_len;      /* +0xbe, not referenced */
    char pl_love[25];               /* +0xbf, not referenced */
    short pl_married;               /* +0xd8, not referenced */
    short pl_kids;                  /* +0xda, not referenced */
    short pl_king;                  /* +0xdc, not referenced */
    unsigned char pl_skill[3];      /* +0xde, one per class */
    unsigned char pl_skill_uses[3]; /* +0xe1, one per class */
    unsigned char pl_inn_random;    /* +0xe4, not referenced */
    short pl_married_to;            /* +0xe6, not referenced */
    long pl_v1;                     /* +0xe8, not referenced */
    short pl_v2;                    /* +0xec, not referenced */
    short pl_v3;                    /* +0xee, not referenced */
    unsigned char pl_weird_event;   /* +0xf0, not referenced */
    unsigned char pl_high_spirits;  /* +0xf1, not referenced */
    unsigned char pl_flirted;       /* +0xf2, not referenced */
    unsigned char pl_v5;            /* +0xf3, not referenced */
    unsigned char pl_v6;            /* +0xf4, not referenced */
};

/* Per-user script state, kept in the volatile data area between callbacks. */
struct session_record
{
    short ss_step;                /* +0x000 */
    short ss_saved_substt;        /* +0x002 substate to resume afterwards */
    char ss_file_name[40];        /* +0x004 running script */
    char ss_location[32];         /* +0x02c title from the script header */
    long ss_amount;               /* +0x04c last reward, shown by |C */
    long ss_source_position;      /* +0x050 set by /LABEL, used by /LOOP */
    long ss_choice_limit;         /* +0x054 /CHOICE: count; 0 is /INPUT */
    short ss_result_ready;        /* +0x058 skipping to ss_command_result */
    long ss_return_position;      /* +0x05c set by /GOSUB:, used by /RETURN */
    char ss_command_result[13];   /* +0x060 line that ends the skip */
    long ss_script_size;          /* +0x070 */
    long ss_destination_position; /* +0x074 next script line to read */
    long ss_values[10];           /* +0x078 [1]-[9] are /VAL1-/VAL9 */
    char ss_names[7][26];         /* +0x0a0 [1]-[6] are STRING1-STRING6 */
    char ss_input_prompt[26];     /* +0x156 /INPUT: text */
    char ss_target_name[26];      /* +0x170 script that issued /LOAD: */
    long ss_target_values[3];     /* +0x18c its next, return and label positions */
    long ss_target_size;          /* +0x198 its ss_script_size */
    short ss_target_flag;         /* +0x19c a reward was already given */
    short ss_record_number;       /* +0x19e PLAYER.DAT and save-file record */
    char ss_external_key[10];     /* +0x1a0 name of the calling LORD module */
    char ss_player_name[21];      /* +0x1aa */
    char ss_record_path[21];      /* +0x1bf daily save file */
    long ss_wait_until;           /* +0x1d4 set by /WAIT: */
};

struct game_daily_record
{
    short used; /* +0x00 trips used today */
    short day;  /* +0x02 host date of last visit */
};

typedef char module_settings_size_check[sizeof(struct module_settings) == 80 ? 1 : -1];
typedef char player_record_size_check[sizeof(struct player_record) == 248 ? 1 : -1];
typedef char session_record_size_check[sizeof(struct session_record) == 472 ? 1 : -1];
typedef char daily_record_size_check[sizeof(struct game_daily_record) == 4 ? 1 : -1];
#endif

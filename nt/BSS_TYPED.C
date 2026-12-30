/* Uninitialized module data, in target address order (0040a87c-0040b1f7). */
long *time_result;                     /* +0x000 argument of time(), never assigned */
char scratch[275];                     /* +0x004 */
char work[275];                        /* +0x117 */
char second_scratch[275];              /* +0x22a */
char third_scratch[275];               /* +0x33d */
char fourth_scratch[275];              /* +0x450 not referenced, extent inferred from the gap */
short line_status;                     /* +0x564 result of the last script line */
char *trimmed;                         /* +0x568 */
char registration_code_1[80];          /* +0x56c registered system name */
char registration_code_2[80];          /* +0x5bc must match code 1's checksum */
char registration_code_3[80];          /* +0x60c must match system_registration's checksum */
char system_registration[10];          /* +0x65c Worldgroup registration number (bturno) */
char sysop_key[20];                    /* +0x666 */
char *utility_output;                  /* +0x67c */
char *datetime_output;                 /* +0x680 */
char *line_result;                     /* +0x684 */
char *interpolated;                    /* +0x688 */
int player_bytes;                      /* +0x68c */
int session_bytes;                     /* +0x690 */
int record_size;                       /* +0x694 size of a daily_record entry */
short lines_this_pass;                 /* +0x698 */
short module_state;                    /* +0x69a */
short unreferenced_counters[4];        /* +0x69c not referenced, int[4] in the DOS build */
FILE *config_file;                     /* +0x6a4 */
struct player_record player;           /* +0x6a8 */
struct session_record session;         /* +0x7a0 */
struct game_daily_record daily_record; /* +0x978 */

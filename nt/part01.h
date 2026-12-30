#ifndef WHOLE_1
#define WHOLE_1
#include "nt.h"
void save_session_state(void);
void start_initial_script(void);
void load_session_state(void);
void btuinj(int, int);
void print_command_prompt(void);
void outprf(int);
void clrmlt(void);
void reset_script_variables(void);
void show_player_statistics(void);
void show_sysop_settings(void);
void save_sysop_settings(void);
void load_sysop_settings(void);
void start_script(char *path, char *label, short save_state);
char *registration_checksum(char *text, short first, short second, short third);
short load_configuration(void);
char *expand_text(char *text, short force);
void append_character(char *text, char ch);
char *copy_prefix(char *dest, unsigned char count, char *source);
short copy_length(char *dest, char *source);
short file_exists(char *path);
void append_file(char *text, char *path);
void replace_text(char *find, char *replacement, char *text);
void save_daily(short index);
void write_record(void *record, char *path, short index);
void read_record(void *record, char *path, short index);
void load_daily(short index);
short enter_external(void);
void idle_callback(void);
void print_expanded(char *text);
char *ansi_sequence(short foreground, short background, short intensity);
short color8(short input);
short color16(short input);
char *printable_text(char *text);

#endif /* WHOLE_1 */

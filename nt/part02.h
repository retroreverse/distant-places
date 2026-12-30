#ifndef WHOLE_2
#define WHOLE_2
#include "nt.h"
extern long time(long *);
extern void print_expanded(char *text);
extern char *printable_text(char *text);
extern void save_player_record();
extern char *time_text();
extern char *date_text();
void start_script(char *, char *, short);
short execute_script_line(char *);
char *interpolate_script_text(char *);
void print_command_prompt();
void print_script_prompt();
char *substring(char *, short, short);

#endif /* WHOLE_2 */

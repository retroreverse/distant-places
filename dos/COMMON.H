#ifndef DP_COMMON_H
#define DP_COMMON_H

#include <gcomm.h>
#include <majorbbs.h>
#include <stddef.h>
#include <string.h>
#include <ctype.h>
#define DP_FAR far
#define DP_NEAR near
#define DP_ENTRY far _loadds
#define DP_PRESERVE_REGISTERS register int preserve_si, preserve_di
#pragma option -a
struct dp_utility_globals {
    unsigned char module_head_and_time_result[0x160]; /* +0x000 */
    char scratch[0x113]; /* +0x160 */
    char work[0x113]; /* +0x273 */
    char second_scratch[0x113]; /* +0x386 */
    unsigned char script_and_registration_buffers[0x7d4-0x499]; /* +0x499 */
    char far *utility_output; /* +0x7D4 */
    char far *datetime_output; /* +0x7D8 */
};
extern char scratch[0x113]; 
extern char second_scratch[0x113]; 
extern char far *utility_output; 
extern char far *datetime_output; 
typedef char dp_check_int16[(sizeof(int)==2)?1:-1];
typedef char dp_check_farptr[(sizeof(char far *)==4)?1:-1];
typedef char dp_check_scratch[(offsetof(struct dp_utility_globals,scratch)==0x160)?1:-1];
typedef char dp_check_output[(offsetof(struct dp_utility_globals,utility_output)==0x7d4)?1:-1];

char far * DP_ENTRY removecolor(char far *text);
char far * DP_ENTRY ucase(char far *text);
char far * DP_ENTRY lcase(char far *text);
char far * DP_ENTRY ocase(char far *text);
char far * DP_ENTRY mcase(char far *text);
#endif




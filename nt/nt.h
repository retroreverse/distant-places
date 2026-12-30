#ifndef DISTANT_NT_H
#define DISTANT_NT_H
/* NT ABI: 32-bit pointers/long/int; retained DOS game integers are short. */
typedef unsigned int size_t;
/* Borland C++ 5.0 STDIO.H stream. */
typedef struct
{
    unsigned char *curp;   /* +0x00 current active pointer */
    unsigned char *buffer; /* +0x04 data transfer buffer */
    int level;             /* +0x08 fill/empty level of buffer */
    int bsize;             /* +0x0c buffer size */
    unsigned short istemp; /* +0x10 temporary file indicator */
    unsigned short flags;  /* +0x12 file status flags */
    short token;           /* +0x14 used for validity checking */
    char fd;               /* +0x16 file descriptor */
    unsigned char hold;    /* +0x17 ungetc char if no buffer */
} FILE;
#define _F_EOF 0x0020 /* EOF indicator */
#define feof(f) ((f)->flags & _F_EOF)
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern unsigned int strlen(const char *);
extern int toupper(int);
extern int tolower(int);
extern long atol(const char *);
#include "GLOBALS.H"
char *alltrim(char *);
char *ucase(char *);
char *lcase(char *);
char *ocase(char *);
char *mcase(char *);
char *removecolor(char *);

#define NULL 0
extern FILE *fopen(const char *, const char *);
extern int fclose(FILE *);
extern unsigned int fwrite(const void *, unsigned int, unsigned int, FILE *);
extern unsigned int fread(void *, unsigned int, unsigned int, FILE *);
extern int fseek(FILE *, long, int);
extern long ftell(FILE *);
extern char *fgets(char *, int, FILE *);
extern int fprintf(FILE *, const char *, ...);
extern int sprintf(char *, const char *, ...);
extern char *strncpy(char *, const char *, unsigned int);
extern char *strncat(char *, const char *, unsigned int);
extern char *strchr(const char *, int);
extern char *strstr(const char *, const char *);
extern char *strupr(char *);
extern char *itoa(int, char *, int);
extern int rand(void);
extern void srand(unsigned int);
extern long time(long *);
extern void *memmove(void *, const void *, unsigned int);
extern short sameas(const char *, const char *), sameto(const char *, const char *);
extern short samend(const char *, const char *), samein(const char *, const char *);
extern char *skpwht(char *), *l2as(long), *ncdate(unsigned short), *nctime(unsigned short);
extern short depad(char *);
extern unsigned short today(void), now(void);
extern void prf(const char *, ...), outprf(int), clrmlt(void), catastro(const char *, ...);
extern void btuinj(int, int), dfsthn(void);
/* Worldgroup 3 SDK MAJORBBS.H; only the members up to substt are needed. */
struct user
{
    unsigned long flags;  /* +0x00 runtime flags */
    unsigned long tckrst; /* +0x04 lngtck when channel reset */
    unsigned long tckonl; /* +0x08 lngtck when logging on */
    long baud;            /* +0x0c baud rate */
    int usrcls;           /* +0x10 class (offline, or type of online) */
    int *keys;            /* +0x14 dynamically allocated array of key bits */
    int state;            /* +0x18 state (module number in effect) */
    int substt;           /* +0x1c substate (for convenience of module) */
};
/* Worldgroup 3 SDK USRACC.H; only the members up to sex are needed. */
struct usracc
{
    char userid[30]; /* +0x00 user-id */
    char psword[10]; /* +0x1e password */
    char usrnam[30]; /* +0x28 user name */
    char usrad1[30]; /* +0x46 address line 1 (company) */
    char usrad2[30]; /* +0x64 address line 2 */
    char usrad3[30]; /* +0x82 address line 3 */
    char usrad4[30]; /* +0xa0 address line 4 */
    char usrpho[16]; /* +0xbe phone number */
    char systyp;     /* +0xce system type code */
    char usrprf;     /* +0xcf user preference flags */
    char ansifl;     /* +0xd0 ANSI flags */
    char scnwid;     /* +0xd1 screen width in columns */
    char scnbrk;     /* +0xd2 screen length for page breaks */
    char scnfse;     /* +0xd3 screen length for FSE */
    char age;        /* +0xd4 user's age */
    char sex;        /* +0xd5 user's sex ('M' or 'F') */
};
extern struct user *__import imp_usrptr[];
extern struct usracc *__import imp_usaptr[];
extern char *__import imp_vdaptr[];
extern int __import imp_usrnum[], __import imp_status[];
#define usrptr (*imp_usrptr)
#define usaptr (*imp_usaptr)
#define vdaptr (*imp_vdaptr)
#define usrnum (*imp_usrnum)
#define status (*imp_status)
#define movmem(source, dest, size) memmove(dest, source, size)

extern short register_module(void *);
extern char *gmdnam(const char *), *stzcpy(char *, const char *, int), *alcmem(unsigned int);
extern void dclvda(int), shocst(const char *, const char *), rstrin(void);
extern void btumil(int, int), btuxnf(int, int, int);
extern int haskey(const char *);
extern int unlink(const char *);
/* Borland C++ 5.0 DIR.H (Win32), used by the Worldgroup fnd1st()/fndnxt(). */
struct ffblk
{
    long ff_reserved;        /* +0x00 */
    long ff_fsize;           /* +0x04 */
    unsigned long ff_attrib; /* +0x08 */
    unsigned short ff_ftime; /* +0x0c */
    unsigned short ff_fdate; /* +0x0e */
    char ff_name[256];       /* +0x10 */
};
extern short fnd1st(struct ffblk *, const char *, int), fndnxt(struct ffblk *);
extern int __import imp_margc[];
extern char *__import imp_margv[];
extern char __import imp_input[], __import imp_bturno[];
#define imported_user usrptr
#define imported_user_number usrnum
#define imported_argc (*imp_margc)
#define imported_argv imp_margv
#define imported_input imp_input
#define imported_registration imp_bturno
#endif

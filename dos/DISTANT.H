#ifndef DISTANT_H
#define DISTANT_H


#if defined(__BORLANDC__)
#define DP_FAR far
#else
#define DP_FAR
#endif


extern char scratch[275];
extern char DP_FAR *utility_output;

char DP_FAR * DP_FAR removecolor(char DP_FAR *text);
char DP_FAR * DP_FAR ucase(char DP_FAR *text);
char DP_FAR * DP_FAR lcase(char DP_FAR *text);
char DP_FAR * DP_FAR ocase(char DP_FAR *text);
char DP_FAR * DP_FAR mcase(char DP_FAR *text);
#endif

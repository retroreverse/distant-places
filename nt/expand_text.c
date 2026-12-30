#include "aliases.h"
#include "part01.h"
/*
 * Translate LORD color markup while tracking foreground and background.
 * Original address: 0x00402B23.
 */
char *expand_text(char *text, short force)
{
    /* Keep the observed scratch-frame extents and member order (sic). */
    struct
    {
        short random_color;  /* +0x00 */
        short intensity;     /* +0x02 */
        short bg;            /* +0x04 */
        short fg;            /* +0x06 */
        short changed;       /* +0x08 */
        char character[106]; /* +0x0a */
    } frame;
    short blinking;
    char marker;
    frame.changed = 0;
    blinking = 0;
    frame.fg = 0;
    frame.bg = 0;
    frame.intensity = 0;
    frame.random_color = 0;
    marker = '`';

    frame.character[1] = 0;
    utility_output[0] = 0;
    while (*text)
    {
        frame.character[0] = *text;
        if (frame.character[0] != marker && frame.character[0] != '`')
            strcat(utility_output, frame.character);
        else
        {
            text++;
            switch ((unsigned char)*text)
            {
            case '}':
                if (frame.bg == 0 && !force)
                    break;
                strcat(utility_output, ansi_sequence(0, frame.bg, frame.intensity));
                frame.fg = 0;
                break;
            case '1':
                if (frame.bg == 1 && !force)
                    break;
                strcat(utility_output, ansi_sequence(1, frame.bg, frame.intensity));
                frame.fg = 1;
                break;
            case '2':
                if (frame.bg == 2 && !force)
                    break;
                strcat(utility_output, ansi_sequence(2, frame.bg, frame.intensity));
                frame.fg = 2;
                break;
            case '3':
                if (frame.bg == 3 && !force)
                    break;
                strcat(utility_output, ansi_sequence(3, frame.bg, frame.intensity));
                frame.fg = 3;
                break;
            case '4':
                if (frame.bg == 4 && !force)
                    break;
                strcat(utility_output, ansi_sequence(4, frame.bg, frame.intensity));
                frame.fg = 4;
                break;
            case '5':
                if (frame.bg == 5 && !force)
                    break;
                strcat(utility_output, ansi_sequence(5, frame.bg, frame.intensity));
                frame.fg = 5;
                break;
            case '6':
                if (frame.bg == 6 && !force)
                    break;
                strcat(utility_output, ansi_sequence(6, frame.bg, frame.intensity));
                frame.fg = 6;
                break;
            case '7':
                if (frame.bg == 7 && !force)
                    break;
                strcat(utility_output, ansi_sequence(7, frame.bg, frame.intensity));
                frame.fg = 7;
                break;
            case '8':
                strcat(utility_output, ansi_sequence(8, frame.bg, frame.intensity));
                frame.fg = 8;
                break;
            case '9':
                strcat(utility_output, ansi_sequence(9, frame.bg, frame.intensity));
                frame.fg = 9;
                break;
            case '0':
                strcat(utility_output, ansi_sequence(10, frame.bg, frame.intensity));
                frame.fg = 10;
                break;
            case '!':
                strcat(utility_output, ansi_sequence(11, frame.bg, frame.intensity));
                frame.fg = 11;
                break;
            case '@':
                strcat(utility_output, ansi_sequence(12, frame.bg, frame.intensity));
                frame.fg = 12;
                break;
            case '#':
                strcat(utility_output, ansi_sequence(13, frame.bg, frame.intensity));
                frame.fg = 13;
                break;
            case '$':
                strcat(utility_output, ansi_sequence(14, frame.bg, frame.intensity));
                frame.fg = 14;
                break;
            case '%':
            case '^':
                strcat(utility_output, ansi_sequence(15, frame.bg, frame.intensity));
                frame.fg = 15;
                break;
            case '&':
                frame.random_color = rand() % 15 + 1;
                strcat(utility_output,
                       ansi_sequence(frame.random_color, frame.bg, frame.intensity));
                frame.fg = frame.random_color;
                break;
            case 0:
                text--;
                break;
            case '(':
                strcat(utility_output, ansi_reset);
                strcat(utility_output, ansi_sequence(frame.fg, frame.bg, 0));
                frame.intensity = 0;
                break;
            case '`':
                if (!blinking)
                {
                    strcat(utility_output, ansi_blink);
                    frame.intensity = 5;
                }
                if (blinking)
                {
                    strcat(utility_output, ansi_reset);
                    strcat(utility_output, ansi_sequence(frame.fg, frame.bg, 0));
                    frame.intensity = 0;
                }
                blinking = !blinking;
                frame.changed = 1;
                break;
            case 'A':
            case 'a':
                if (frame.fg == 1 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 1, frame.intensity));
                frame.changed = 1;
                frame.bg = 1;
                break;
            case 'B':
            case 'b':
                if (frame.fg == 2 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 2, frame.intensity));
                frame.changed = 1;
                frame.bg = 2;
                break;
            case 'C':
            case 'c':
                if (frame.fg == 3 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 3, frame.intensity));
                frame.changed = 1;
                frame.bg = 3;
                break;
            case 'D':
            case 'd':
                if (frame.fg == 4 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 4, frame.intensity));
                frame.changed = 1;
                frame.bg = 4;
                break;
            case 'E':
            case 'e':
                if (frame.fg == 5 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 5, frame.intensity));
                frame.changed = 1;
                frame.bg = 5;
                break;
            case 'F':
            case 'f':
                if (frame.fg == 6 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 6, frame.intensity));
                frame.changed = 1;
                frame.bg = 6;
                break;
            case 'G':
            case 'g':
                if (frame.fg == 7 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 7, frame.intensity));
                frame.changed = 1;
                frame.bg = 7;
                break;
            case 'H':
            case 'h':
                if (frame.fg == 0 && !force)
                    break;
                strcat(utility_output, ansi_sequence(frame.fg, 0, frame.intensity));
                frame.changed = 1;
                frame.bg = 0;
                break;
            case 'I':
            case 'i':
                frame.random_color = rand() % 8;
                strcat(utility_output,
                       ansi_sequence(frame.fg, frame.random_color, frame.intensity));
                frame.changed = 1;
                frame.bg = frame.random_color;
                break;
            }
            if (*text == marker && marker != '`')
            {
                if (!blinking)
                {
                    strcat(utility_output, ansi_blink);
                    frame.intensity = 5;
                }
                if (blinking)
                {
                    strcat(utility_output, ansi_reset);
                    strcat(utility_output, ansi_sequence(frame.fg, frame.bg, 0));
                    frame.intensity = 0;
                }
                blinking = !blinking;
                frame.changed = 1;
            }
        }
        text++;
    }
    if (frame.changed)
        strcat(utility_output, ansi_sequence(3, 0, 0));
    return utility_output;
}

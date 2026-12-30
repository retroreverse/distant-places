#include "aliases.h"
#include "part01.h"
/*
 * Build the ANSI sequence for the requested color and intensity.
 * Original address: 0x00403432.
 */
char *ansi_sequence(short foreground, short background, short intensity)
{

    short fg, bg, bright = -1;
    char bright_text[5] = "";
    char fg_text[5] = "";
    char bg_text[5] = "";
    char *output = ansi_buffer;
    fg = color16(foreground);
    bg = color8(background);
    if (fg >= 0 && fg <= 7)
    {
        bright = intensity;
        fg = fg + 30;
    }
    if (fg >= 8 && fg <= 15)
    {
        bright = 1;
        fg = fg + 22;
    }
    if (bg >= 0 && bg <= 7)
        bg = bg + 40;
    if (bright >= 0)
        itoa(bright, bright_text, 10);
    else
    {
        strcpy(bright_text, ansi_empty);
        bright_text[0] = 0;
    }
    if (fg >= 0)
        itoa(fg, fg_text, 10);
    else
    {
        strcpy(fg_text, ansi_empty);
        fg_text[0] = 0;
    }
    if (bg >= 0)
        itoa(bg, bg_text, 10);
    else
    {
        strcpy(bg_text, ansi_empty);
        bg_text[0] = 0;
    }
    output[0] = 27;
    output[1] = '[';
    output[2] = 0;
    strcat(output, bright_text);
    if (strlen(bright_text) && (strlen(fg_text) || strlen(bg_text)))
        strcat(output, ansi_separator);
    strcat(output, fg_text);
    if (strlen(fg_text) && strlen(bg_text))
        strcat(output, ansi_separator);
    strcat(output, bg_text);
    strcat(output, ansi_end);
    return output;
}

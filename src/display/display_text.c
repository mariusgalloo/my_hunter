/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** display_text
*/

#include "my_hunter.h"
#include "struct.h"

void display_text(sfRenderWindow *window, sftxt_t *txt, int score)
{
    char nbr[16];
    char buffer[32];

    my_strcpy(buffer, "score: ");
    fill_nbr(nbr, score);
    my_strcat(buffer, nbr);
    sfText_setString(txt[0].text, buffer);
    sfRenderWindow_drawText(window, txt[0].text, NULL);
    return;
}

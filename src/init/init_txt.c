/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_txt
*/

#include "my_hunter.h"
#include "struct.h"

void init_txt(sftxt_t *txt)
{
    txt[0].font = sfFont_createFromFile("./font/font.ttf");
    txt[1].font = sfFont_createFromFile("./font/font.ttf");
    txt[0].text = sfText_create();
    txt[1].text = sfText_create();
    sfText_setFont(txt[0].text, txt[0].font);
    sfText_setFont(txt[1].text, txt[1].font);
    sfText_setCharacterSize(txt[0].text, 10);
    sfText_setPosition(txt[0].text, (sfVector2f){(WINDOW_WIDTH / 2) - 50, 10});
    sfText_setCharacterSize(txt[1].text, 50);
    sfText_setPosition(txt[1].text,
        (sfVector2f){(WINDOW_WIDTH / 2) - 200, (WINDOW_HEIGHT / 2) - 100});
    return;
}

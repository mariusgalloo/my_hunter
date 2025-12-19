/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** display_sprite
*/

#include "my_hunter.h"
#include "struct.h"

void display_sprite(sfRenderWindow *window, sfobj_t *obj, bool *tab)
{
    sfRenderWindow_drawSprite(window, obj[1].sprite, NULL);
    sfRenderWindow_drawSprite(window, obj[2].sprite, NULL);
    sfRenderWindow_drawSprite(window, obj[0].sprite, NULL);
    if (MENU == true) {
        sfRenderWindow_drawSprite(window, obj[3].sprite, NULL);
        sfRenderWindow_drawSprite(window, obj[4].sprite, NULL);
        sfRenderWindow_drawSprite(window, obj[5].sprite, NULL);
        sfRenderWindow_drawSprite(window, obj[6].sprite, NULL);
    }
    sfRenderWindow_drawSprite(window, obj[7].sprite, NULL);
    return;
}

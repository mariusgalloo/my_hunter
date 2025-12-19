/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** check_duck
*/

#include "my_hunter.h"
#include "struct.h"
#include <stdio.h>


void check_duck(sfRenderWindow *window, sfobj_t *obj, int *score)
{
    sfVector2i mouse_pixel = sfMouse_getPositionRenderWindow(window);
    sfVector2f mouse_pos =
        sfRenderWindow_mapPixelToCoords(window, mouse_pixel, NULL);
    sfVector2f sprite_pos = sfSprite_getPosition(obj[0].sprite);

    if (mouse_pos.x >= sprite_pos.x &&
        mouse_pos.x <= sprite_pos.x + (110 * 0.5)) {
        if (mouse_pos.y >= sprite_pos.y &&
            mouse_pos.y <= sprite_pos.y + (110 * 0.5)) {
            sfSprite_setPosition(obj[0].sprite,
                (sfVector2f){- DUCK_FRAME_WIDTH,
                    rand() % (WINDOW_HEIGHT - DUCK_FRAME_WIDTH)});
            *score += 1;
        }
    }
    return;
}

/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** crosshair
*/

#include "my_hunter.h"
#include "struct.h"

void crosshair(sfRenderWindow *window, sfobj_t *obj)
{
    sfVector2i mouse_pixel = sfMouse_getPositionRenderWindow(window);
    sfVector2f mouse_pos =
        sfRenderWindow_mapPixelToCoords(window, mouse_pixel, NULL);

    sfSprite_setPosition(obj[7].sprite,
        (sfVector2f){mouse_pos.x - 20, mouse_pos.y - 20});
    return;
}

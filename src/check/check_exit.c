/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** check_exit
*/

#include "my_hunter.h"
#include "struct.h"

void check_exit(sfRenderWindow *window, sfobj_t *obj)
{
    sfVector2i mouse_pixel = sfMouse_getPositionRenderWindow(window);
    sfVector2f mouse_pos =
        sfRenderWindow_mapPixelToCoords(window, mouse_pixel, NULL);
    sfVector2f sprite_pos = sfSprite_getPosition(obj[6].sprite);
    sfVector2u texture_size = sfTexture_getSize(obj[6].texture);
    sfVector2f scale = sfSprite_getScale(obj[6].sprite);
    float sprite_width = texture_size.x * scale.x;
    float sprite_height = texture_size.y * scale.y;

    if (mouse_pos.x >= sprite_pos.x &&
        mouse_pos.x <= sprite_pos.x + sprite_width) {
        if (mouse_pos.y >= sprite_pos.y &&
            mouse_pos.y <= sprite_pos.y + sprite_height)
            sfRenderWindow_close(window);
    }
    return;
}

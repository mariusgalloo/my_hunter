/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** check_restart
*/

#include "my_hunter.h"
#include "struct.h"

static void reset_value(sfobj_t *obj, bool *tab, int *score)
{
    *score = 0;
    obj[0].fast = 5;
    MENU = false;
    GAME_OVER = false;
}

void check_restart(sfRenderWindow *window, sfobj_t *obj,
    bool *tab, int *score)
{
    sfVector2i mouse_pixel = sfMouse_getPositionRenderWindow(window);
    sfVector2f mouse_pos =
        sfRenderWindow_mapPixelToCoords(window, mouse_pixel, NULL);
    sfVector2f sprite_pos = sfSprite_getPosition(obj[5].sprite);
    sfVector2u texture_size = sfTexture_getSize(obj[5].texture);
    sfVector2f scale = sfSprite_getScale(obj[5].sprite);
    float sprite_width = texture_size.x * scale.x;
    float sprite_height = texture_size.y * scale.y;

    if (mouse_pos.x >= sprite_pos.x &&
        mouse_pos.x <= sprite_pos.x + sprite_width) {
        if (mouse_pos.y >= sprite_pos.y &&
            mouse_pos.y <= sprite_pos.y + sprite_height) {
            sfSprite_setPosition(obj[0].sprite,
                (sfVector2f){- DUCK_FRAME_WIDTH,
                    rand() % (WINDOW_HEIGHT - DUCK_FRAME_WIDTH)});
            reset_value(obj, tab, score);
        }
    }
    return;
}

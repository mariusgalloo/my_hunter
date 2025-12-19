/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** check_aim
*/

#include "my_hunter.h"
#include "struct.h"

void check_aim(sfRenderWindow *window, bool *tab, sfobj_t *obj)
{
    sfVector2f duck_pos = sfSprite_getPosition(obj[0].sprite);

    if (AIM_ASSIST == true && duck_pos.x >= 0 &&
        GAME_OVER != true && MENU != true) {
        sfMouse_setPositionRenderWindow((sfVector2i){duck_pos.x + 55 * 0.5,
                duck_pos.y + 55 * 0.5}, window);
    }
    return;
}

/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** moove_duck
*/

#include "my_hunter.h"
#include "struct.h"

void moove_duck(sfobj_t *obj, bool *tab)
{
    sfVector2f duck_pos = sfSprite_getPosition(obj[0].sprite);

    duck_pos.x += obj[0].fast;
    obj[0].fast += 0.003;
    if (duck_pos.x >= WINDOW_WIDTH)
        GAME_OVER = true;
    sfSprite_setPosition(obj[0].sprite, duck_pos);
    return;
}

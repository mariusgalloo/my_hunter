/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** anim_background
*/

#include "my_hunter.h"
#include "struct.h"

void anim_background(sfobj_t *obj)
{
    sfVector2f back1_pos = sfSprite_getPosition(obj[1].sprite);
    sfVector2f back2_pos = sfSprite_getPosition(obj[2].sprite);

    back1_pos.x -= 5;
    back2_pos.x -= 5;
    if (back1_pos.x <= - WINDOW_WIDTH)
        back1_pos.x = 0;
    if (back2_pos.x <= 0)
        back2_pos.x = WINDOW_WIDTH;
    sfSprite_setPosition(obj[1].sprite, back1_pos);
    sfSprite_setPosition(obj[2].sprite, back2_pos);
    return;
}

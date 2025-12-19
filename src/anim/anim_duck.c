/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** anim_duck
*/

#include "my_hunter.h"
#include "struct.h"

static void cut_frame(sfobj_t *obj)
{
    sfIntRect area = sfSprite_getTextureRect(obj[0].sprite);

    area.left += DUCK_FRAME_WIDTH;
    if (area.left >= DUCK_FRAME_COUNT * DUCK_FRAME_WIDTH)
        area.left = 0;
    sfSprite_setTextureRect(obj[0].sprite, area);
    return;
}

void anim_duck(sfobj_t *obj, sfTime *time, sfClock *clock)
{
    float seconds;

    *time = sfClock_getElapsedTime(clock);
    seconds = time->microseconds / 1000000.0f;
    if (seconds > 0.1f) {
        cut_frame(obj);
        sfClock_restart(clock);
    }
    return;
}

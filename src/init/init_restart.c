/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_restart
*/

#include "my_hunter.h"
#include "struct.h"

void init_restart(sfobj_t *obj)
{
    obj[5].sprite = sfSprite_create();
    obj[5].texture = sfTexture_createFromFile("./picture/restart.png", NULL);
    sfSprite_setTexture(obj[5].sprite, obj[5].texture, sfTrue);
    sfSprite_setPosition(obj[5].sprite,
        (sfVector2f){(WINDOW_WIDTH / 2) - 100, (WINDOW_HEIGHT / 2) - 100});
    sfSprite_setScale(obj[5].sprite, (sfVector2f){0.2, 0.3});
    return;
}

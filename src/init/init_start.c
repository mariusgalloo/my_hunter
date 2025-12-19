/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_start
*/

#include "my_hunter.h"
#include "struct.h"

void init_start(sfobj_t *obj)
{
    obj[4].sprite = sfSprite_create();
    obj[4].texture = sfTexture_createFromFile("./picture/start.png", NULL);
    sfSprite_setTexture(obj[4].sprite, obj[4].texture, sfTrue);
    sfSprite_setPosition(obj[4].sprite,
        (sfVector2f){(WINDOW_WIDTH / 2) - 100, (WINDOW_HEIGHT / 2) - 250});
    sfSprite_setScale(obj[4].sprite, (sfVector2f){0.2, 0.3});
    return;
}

/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_exit
*/

#include "my_hunter.h"
#include "struct.h"

void init_exit(sfobj_t *obj)
{
    obj[6].sprite = sfSprite_create();
    obj[6].texture = sfTexture_createFromFile("./picture/exit.png", NULL);
    sfSprite_setTexture(obj[6].sprite, obj[6].texture, sfTrue);
    sfSprite_setPosition(obj[6].sprite,
        (sfVector2f){(WINDOW_WIDTH / 2) - 100, (WINDOW_HEIGHT / 2) + 50});
    sfSprite_setScale(obj[6].sprite, (sfVector2f){0.2, 0.3});
    return;
}

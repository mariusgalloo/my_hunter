/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_duck
*/

#include "my_hunter.h"
#include "struct.h"

void init_duck(sfobj_t *obj)
{
    sfIntRect area = {0, 0, 110, 110};

    obj[0].sprite = sfSprite_create();
    obj[0].texture = sfTexture_createFromFile("./picture/duck.png", NULL);
    obj[0].fast = 5;
    sfSprite_setScale(obj[0].sprite, (sfVector2f){0.5, 0.5});
    sfSprite_setPosition(obj[0].sprite,
        (sfVector2f){- DUCK_FRAME_WIDTH,
            rand() % (WINDOW_HEIGHT - DUCK_FRAME_WIDTH)});
    sfSprite_setTexture(obj[0].sprite, obj[0].texture, sfTrue);
    sfSprite_setTextureRect(obj[0].sprite, area);
    return;
}

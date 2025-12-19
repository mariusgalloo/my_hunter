/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_background
*/

#include "my_hunter.h"
#include "struct.h"

void init_background(sfobj_t *obj)
{
    sfVector2f Scale;
    sfVector2u TextureSize;

    obj[1].sprite = sfSprite_create();
    obj[1].texture =
        sfTexture_createFromFile("./picture/background.jpg", NULL);
    sfSprite_setTexture(obj[1].sprite, obj[1].texture, sfTrue);
    TextureSize = sfTexture_getSize(obj[1].texture);
    Scale.x = (float)WINDOW_WIDTH / (float)TextureSize.x;
    Scale.y = (float)WINDOW_HEIGHT / (float)TextureSize.y;
    sfSprite_setScale(obj[1].sprite, Scale);
    obj[2].sprite = sfSprite_create();
    obj[2].texture =
        sfTexture_createFromFile("./picture/background.jpg", NULL);
    sfSprite_setTexture(obj[2].sprite, obj[2].texture, sfTrue);
    sfSprite_setScale(obj[2].sprite, Scale);
    sfSprite_setPosition(obj[2].sprite, (sfVector2f){WINDOW_WIDTH, 0});
    return;
}

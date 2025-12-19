/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_menu
*/

#include "my_hunter.h"
#include "struct.h"

void init_menu(sfobj_t *obj)
{
    sfVector2f Scale;
    sfVector2u TextureSize;

    obj[3].sprite = sfSprite_create();
    obj[3].texture = sfTexture_createFromFile("./picture/menu.png", NULL);
    TextureSize = sfTexture_getSize(obj[1].texture);
    Scale.x = (float)WINDOW_WIDTH / (float)TextureSize.x;
    Scale.y = (float)WINDOW_HEIGHT / (float)TextureSize.y;
    sfSprite_setTexture(obj[3].sprite, obj[3].texture, sfTrue);
    sfSprite_setScale(obj[3].sprite, Scale);
    return;
}

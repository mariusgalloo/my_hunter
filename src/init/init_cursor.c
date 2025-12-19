/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_cursor
*/

#include "my_hunter.h"
#include "struct.h"

void init_cursor(sfobj_t *obj)
{
    obj[7].sprite = sfSprite_create();
    obj[7].texture = sfTexture_createFromFile("./picture/cursor.png", NULL);
    sfSprite_setTexture(obj[7].sprite, obj[7].texture, sfTrue);
    return;
}

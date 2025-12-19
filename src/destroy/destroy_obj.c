/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** destroy_obj
*/

#include "my_hunter.h"
#include "struct.h"

void destroy_obj(sfobj_t *obj)
{
    for (int i = 0; i < 8; i++) {
        sfTexture_destroy(obj[i].texture);
        sfSprite_destroy(obj[i].sprite);
    }
    return;
}

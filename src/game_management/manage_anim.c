/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** manage_anim
*/

#include "my_hunter.h"
#include "struct.h"

void manage_anim(bool *tab, sfobj_t *obj, sfTime *time, sfClock *clock)
{
    if (MENU != true) {
        moove_duck(obj, tab);
        anim_duck(obj, time, clock);
        anim_background(obj);
    }
    return;
}

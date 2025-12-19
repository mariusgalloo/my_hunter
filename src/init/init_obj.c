/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** init_obj
*/

#include "my_hunter.h"
#include "struct.h"

void init_obj(sfobj_t *obj)
{
    init_duck(obj);
    init_cursor(obj);
    init_background(obj);
    init_menu(obj);
    init_start(obj);
    init_restart(obj);
    init_exit(obj);
    return;
}

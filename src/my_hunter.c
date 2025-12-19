/*
** EPITECH PROJECT, 2025
** my_hunter
** File description:
** my_hunter
*/

#include "my_hunter.h"
#include "struct.h"

int my_hunter(sfRenderWindow *window)
{
    sfobj_t *obj = malloc(sizeof(sfobj_t) * 8);
    sftxt_t *txt = malloc(sizeof(sftxt_t) * 2);
    sfTime time;

    if (!obj || !txt)
        return 84;
    init_obj(obj);
    init_txt(txt);
    manage_loop(window, obj, txt, &time);
    destroy_obj(obj);
    destroy_text(txt);
    free(obj);
    free(txt);
    return 0;
}

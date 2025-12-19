/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** event_base
*/

#include "my_hunter.h"
#include "struct.h"

void event_base(sfRenderWindow *window, bool *tab, sfEvent *event)
{
    check_menu(event, tab);
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(window);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyBackspace)
        sfRenderWindow_close(window);
    return;
}

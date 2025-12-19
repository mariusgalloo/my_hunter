/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** event
*/

#include "my_hunter.h"
#include "struct.h"

void window_event(sfRenderWindow *window, bool *tab, sfobj_t *obj, int *score)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(window, &event)) {
        event_base(window, tab, &event);
        if (event.type == sfEvtMouseButtonPressed &&
            event.mouseButton.button == sfMouseLeft &&
            MENU == true) {
            check_start(window, obj, tab);
            check_restart(window, obj, tab, score);
            check_exit(window, obj);
        }
        if (event.type == sfEvtMouseButtonPressed &&
            event.mouseButton.button == sfMouseLeft &&
            MENU != true) {
            check_duck(window, obj, score);
        }
    }
    return;
}

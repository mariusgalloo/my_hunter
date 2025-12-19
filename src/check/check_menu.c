/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** check_menu
*/

#include "my_hunter.h"
#include "struct.h"

void check_menu(sfEvent *event, bool *tab)
{
    if (event->type == sfEvtKeyReleased && event->key.code == sfKeyEscape) {
        if (MENU == true) {
            MENU = false;
            return;
        }
        MENU = true;
    }
    if (event->type == sfEvtKeyReleased && event->key.code == sfKeyP) {
        if (AIM_ASSIST == true) {
            AIM_ASSIST = false;
            return;
        }
        AIM_ASSIST = true;
    }
    return;
}

/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** manage_loop
*/

#include "my_hunter.h"
#include "struct.h"

void manage_loop(sfRenderWindow *window, sfobj_t *obj,
    sftxt_t *txt, sfTime *time)
{
    sfClock *clock = sfClock_create();
    bool *tab = malloc(sizeof(bool) * 3);
    int score = 0;

    init_tab(tab);
    while (sfRenderWindow_isOpen(window)) {
        crosshair(window, obj);
        window_event(window, tab, obj, &score);
        check_aim(window, tab, obj);
        manage_anim(tab, obj, time, clock);
        sfRenderWindow_clear(window, sfBlack);
        display_sprite(window, obj, tab);
        if (MENU != true && GAME_OVER != true)
            display_text(window, txt, score);
        if (GAME_OVER == true && MENU != true)
            display_game_over(window, txt, score);
        sfRenderWindow_display(window);
    }
    sfClock_destroy(clock);
    return;
}

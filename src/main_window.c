/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** main_window
*/

#include "my_hunter.h"
#include <time.h>

int main_window(void)
{
    sfVideoMode mode = {800, 600, 32};
    sfRenderWindow *window =
        sfRenderWindow_create(mode, "My_hunter", sfResize | sfClose, NULL);

    if (!window)
        return 84;
    sfRenderWindow_setMouseCursorVisible(window, sfFalse);
    srand(time(NULL));
    sfRenderWindow_setFramerateLimit(window, 60);
    if (my_hunter(window) == 84) {
        sfRenderWindow_destroy(window);
        return 84;
    }
    sfRenderWindow_destroy(window);
    return 0;
}

/*
** EPITECH PROJECT, 2025
** cat
** File description:
** cat
*/

#include "my_hunter.h"

int main(int ac, char **av, char **env)
{
    if (ac > 2 || !env || !env[0])
        return 84;
    if (ac == 2) {
        if (my_strcmp(av[1], "-h") == 0 || my_strcmp(av[1], "--help") == 0) {
            usage();
            return 0;
        } else {
            return my_puterror("error with arg\n");
        }
    }
    if (main_window() == 84)
        return 84;
    return 0;
}

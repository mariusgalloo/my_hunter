/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** write str
*/

#include "my_hunter.h"
#include <unistd.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
    return;
}

void my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        my_putchar(str[i]);
    }
    return;
}

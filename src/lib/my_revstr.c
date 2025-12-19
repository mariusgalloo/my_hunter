/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** my_revstr
*/

#include "my_hunter.h"

void my_swap_char(char *a, char *b)
{
    char temp = 0;

    temp = *a;
    *a = *b;
    *b = temp;
    return;
}

char *my_revstr(char *str)
{
    int i = 0;
    int j = my_strlen(str) - 1;

    for (; i < j; i++) {
        my_swap_char(&str[i], &str[j]);
        j--;
    }
    return str;
}

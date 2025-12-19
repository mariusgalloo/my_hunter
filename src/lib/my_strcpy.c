/*
** EPITECH PROJECT, 2025
** my_strcpy
** File description:
** str copy
*/

#include "my_hunter.h"

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;

    for (; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}

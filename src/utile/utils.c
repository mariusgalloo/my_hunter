/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** utils
*/

#include "my_hunter.h"

void fill_nbr(char *nbr, int score)
{
    int i = score;
    int j = 0;

    if (i == 0) {
        nbr[j] = '0';
        j++;
    }
    while (i > 0) {
        nbr[j] = (i % 10) + '0';
        i /= 10;
        j++;
    }
    nbr[j] = '\0';
    nbr = my_revstr(nbr);
}

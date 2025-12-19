/*
** EPITECH PROJECT, 2025
** G-MUL-100-PAR-1-1-myhunter-7
** File description:
** destroy_text
*/

#include "my_hunter.h"
#include "struct.h"

void destroy_text(sftxt_t *txt)
{
    for (int i = 0; i < 2; i++) {
        sfText_destroy(txt[i].text);
        sfFont_destroy(txt[i].font);
    }
    return;
}

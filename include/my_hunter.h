/*
** EPITECH PROJECT, 2025
** my.h
** File description:
** my.h
*/

#ifndef MY_HUNTER_H_
    #define MY_HUNTER_H_

    #define DUCK_FRAME_WIDTH 110
    #define DUCK_FRAME_COUNT 3
    #define WINDOW_WIDTH 800
    #define WINDOW_HEIGHT 600
    #define MENU tab[0]
    #define GAME_OVER tab[1]
    #define AIM_ASSIST tab[2]

    #define UNUSED __attribute__((unused))

    #include <SFML/Graphics.h>
    #include <SFML/Window.h>
    #include <SFML/System.h>
    #include <stdlib.h>
    #include <stdbool.h>

char *my_revstr(char *str);
void init_tab(bool *tab);
void usage(void);
int my_puterror(char *str);
int my_strcmp(char const *s1, char const *s2);
int my_strlen(char const *str);
void my_putstr(char const *str);
char *my_strcat(char *dest, char const *src);
char *my_strcpy(char *dest, char const *src);
void fill_nbr(char *nbr, int score);
int my_hunter(sfRenderWindow *window);
int main_window(void);
#endif

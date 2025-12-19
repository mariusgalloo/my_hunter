/*
** EPITECH PROJECT, 2025
** struct
** File description:
** struct
*/

#ifndef STRUCT_H_
    #define STRUCT_H_

    #include "my_hunter.h"

typedef struct sfobj_s {
    sfSprite *sprite;
    sfTexture *texture;
    double fast;
} sfobj_t;

typedef struct sftx_s {
    sfFont *font;
    sfText *text;
} sftxt_t;

void init_obj(sfobj_t *obj);
void init_duck(sfobj_t *obj);
void init_cursor(sfobj_t *obj);
void init_dead(sfobj_t *obj);
void init_background(sfobj_t *obj);
void init_menu(sfobj_t *obj);
void init_start(sfobj_t *obj);
void init_restart(sfobj_t *obj);
void init_exit(sfobj_t *obj);
void init_txt(sftxt_t *txt);

void anim_duck(sfobj_t *obj, sfTime *time, sfClock *clock);
void moove_duck(sfobj_t *obj, bool *tab);
void anim_background(sfobj_t *obj);

void manage_anim(bool *tab, sfobj_t *obj, sfTime *time, sfClock *clock);
void manage_loop(sfRenderWindow *window, sfobj_t *obj,
    sftxt_t *txt, sfTime *time);

void window_event(sfRenderWindow *window, bool *tab, sfobj_t *obj, int *score);
void event_base(sfRenderWindow *window, bool *tab, sfEvent *event);

void check_duck(sfRenderWindow *window, sfobj_t *obj, int *score);
void check_menu(sfEvent *event, bool *tab);
void check_start(sfRenderWindow *window, sfobj_t *obj, bool *tab);
void check_restart(sfRenderWindow *window, sfobj_t *obj,
    bool *tab, int *score);
void check_exit(sfRenderWindow *window, sfobj_t *obj);
void check_aim(sfRenderWindow *window, bool *tab, sfobj_t *obj);

void display_text(sfRenderWindow *window, sftxt_t *txt, int score);
void display_sprite(sfRenderWindow *window, sfobj_t *obj, bool *tab);
void display_game_over(sfRenderWindow *window, sftxt_t *txt, int score);

void crosshair(sfRenderWindow *window, sfobj_t *obj);

void destroy_obj(sfobj_t *obj);
void destroy_text(sftxt_t *txt);

#endif

##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Makefile
##

CC					=	epiclang

ANIM				=	src/anim/

CHECK				=	src/check/

DESTROY				=	src/destroy/

LIB					=	src/lib/

UTILE				=	src/utile/

EVENT				=	src/event/

GAME_MANAGEMENT		=	src/game_management/

INIT				=	src/init/

DISPLAY				=	src/display/

CFLAGS  			=	-Wall -Wextra

CPPFLAGS 			=	-iquote ./include

LDFLAGS				=	-lcsfml-graphics -lcsfml-window -lcsfml-system

SRC					=	$(LIB)my_revstr.c						\
						$(LIB)my_strcat.c						\
						$(LIB)my_strcpy.c						\
						$(LIB)my_strlen.c						\
						$(LIB)my_strcmp.c						\
						$(LIB)my_putstr.c						\
						$(LIB)my_puterror.c						\
						$(UTILE)utils.c							\
						$(UTILE)crosshair.c						\
						$(UTILE)usage.c							\
						$(INIT)init_obj.c						\
						$(INIT)init_tab.c						\
						$(INIT)init_duck.c						\
						$(INIT)init_cursor.c					\
						$(INIT)init_background.c				\
						$(INIT)init_menu.c						\
						$(INIT)init_start.c						\
						$(INIT)init_restart.c					\
						$(INIT)init_exit.c						\
						$(INIT)init_txt.c						\
						$(GAME_MANAGEMENT)manage_loop.c			\
						$(GAME_MANAGEMENT)manage_anim.c			\
						$(EVENT)event.c							\
						$(EVENT)event_base.c					\
						$(CHECK)check_duck.c					\
						$(CHECK)check_menu.c					\
						$(CHECK)check_start.c					\
						$(CHECK)check_aim.c						\
						$(CHECK)check_restart.c					\
						$(CHECK)check_exit.c					\
						$(ANIM)anim_duck.c						\
						$(ANIM)moove_duck.c						\
						$(ANIM)anim_background.c				\
						$(DISPLAY)display_sprite.c				\
						$(DISPLAY)display_game_over.c			\
						$(DISPLAY)display_text.c				\
						$(DESTROY)destroy_obj.c					\
						$(DESTROY)destroy_text.c				\
						src/my_hunter.c							\
						src/main_window.c						\
						src/main.c

OBJ					=	$(SRC:.c=.o)

NAME				=	my_hunter

all: $(NAME)

$(NAME): $(OBJ)
	epiclang -o $(NAME) $(OBJ) $(CFLAGS) $(LDFLAGS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

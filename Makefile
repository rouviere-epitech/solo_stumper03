#
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = fazzbizz

CC	=	epiclang
CFLAGS = -W -Werror -Wall -Wextra -Iinclude


SRC 	= 	src/fazzbizz.c \
		src/check_and_print.c \
		src/print_fazzbizz.c \
		lib/my_putchar.c \
		lib/my_put_nbr.c \
		lib/my_str_to_int.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re

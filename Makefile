##
## EPITECH PROJECT, 2025
## Make
## File description:
## file
##

SRC	=	hash_function.c	\

OBJ	=	$(SRC:.c=.o)

NAME	=	lib_hashtable

all:	$(NAME)

$(NAME): $(SRC)
	make -C lib/my
	epiclang $(SRC) -o lib_hashtable -I./include -L./lib/my -lmy -g

clean:
	rm -f $(OBJ)

fclean:
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re

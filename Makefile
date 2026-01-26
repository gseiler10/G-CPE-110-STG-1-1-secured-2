##
## EPITECH PROJECT, 2025
## Make
## File description:
## file
##

SRC	=	main.c 		\

OBJ	=	$(SRC:.c=.o)

NAME	=	secured

all:	$(NAME)

$(NAME): $(SRC)
	cd lib/my && make
	epiclang $(SRC) -g -o $(NAME) -L. -lshell -I./include -L./lib/my -lmy -g

clean:
	rm -f $(OBJ)

fclean:
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re

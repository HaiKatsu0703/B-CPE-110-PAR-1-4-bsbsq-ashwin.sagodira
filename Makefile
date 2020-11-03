##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	fs_open_file.c

OBJ	=	$(SRC)

NAME = open_file

all:	makelib
	gcc -o $(NAME) $(OBJ) -L./lib -lmy -I./include

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean

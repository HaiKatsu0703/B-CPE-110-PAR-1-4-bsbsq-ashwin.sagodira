##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	fs_open_file.c	\
		fs_understand_return_of_read.c	\
		fs_print_first_line.c	\
		fs_cat_500_bytes.c	\
		fs_cat_x_bytes.c	\

OBJ	=	$(SRC)

NAME = open_file

all:	makelib
	gcc -o $(NAME) $(SRC) -I include/ -L lib/my/ -lmy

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

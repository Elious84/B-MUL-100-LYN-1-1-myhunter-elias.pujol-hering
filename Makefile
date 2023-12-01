##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##

SRC_LIB	= lib/my/game.c \
	lib/my/game2.c \
	lib/my/nbrstr.c \
	lib/my/my_atoi.c \
	lib/my/my_putstr.c \
	lib/my/my_putchar.c \
	lib/my/my_strlen.c \
	lib/my/game3.c \
	lib/my/menu_pause.c \
	lib/my/gameover.c


SRC_MYLS	=	main.c

FLAG = -lcsfml-graphics -lcsfml-system
FLAG2 = -lcsfml-window -lcsfml-audio -Wall -Wextra -I include -o

INC_DIR = ./include
CFLAGS = -Wall -I${INC_DIR}
OBJ_LIB = ${SRC_LIB:.c=.o}
OBJ_MYLS = ${SRC_MYLS:.c=.o}
C_VERSION = -std=c99
NAME = my_hunter
NAME2 = libmy.a

all: $(NAME)

$(NAME) : $(OBJ_MYLS) $(NAME2)
	gcc $(SRC_MYLS) $(FLAG) $(FLAG2) $(NAME) -L. -lmy -I./lib/my -g3

$(NAME2): $(OBJ_LIB)
	gcc -c $(SRC_LIB)
	ar rc $(NAME2) $(OBJ_LIB)

clean:
	rm -f ${OBJ_LIB} ${OBJ_MYLS} *.o
fclean: clean
	rm -f ${NAME} ${NAME2}
re: fclean all

##
## EPITECH PROJECT, 2023
## Makefile
## File description:
## Makefile
##

SRC_LIB	= lib/my/my_strlen.c \
		lib/my/my_strcpy.c \
		lib/my/my_putchar.c \
		lib/my/my_strcat.c \
		lib/my/my_strclean.c \
		lib/my/my_strcpy.c \
		lib/my/my_strcmp.c \
		lib/my/my_strdup.c \
		lib/my/nbrstr.c \
		lib/my/print_arg.c \
		lib/my/my_putstr.c \
		lib/my/my_atoi.c \
		lib/my/my_str_to_word_array.c \
		lib/my/clear_tab.c \
		lib/my/parser_sbml.c \
		lib/my/initialize_list.c \
		lib/my/my_str_to_word_array_sbml.c \
		lib/my/sort_list.c \
		lib/my/parser_sbml_flag_i.c \
		lib/my/compartment.c \
		lib/my/species.c \
		lib/my/clear_tab_2.c \
		lib/my/reaction.c \
		lib/my/initialize_react.c \
		lib/my/check.c \
		lib/my/sort_list_react.c \
		lib/my/sort_list_prod.c \
		lib/my/my_initialize_prod.c \
		lib/my/error.c \
		lib/my/openfile.c \
		lib/my/gestion_error.c \
		lib/my/initialize.c \
		lib/my/reaction_r.c \
		lib/my/reaction_p.c \
		lib/my/parser_sbml_flag_json.c \
		lib/my/species_json.c \
		lib/my/my_initialize_compo.c \
		lib/my/my_initialize_spiece.c \
		lib/my/my_initialize_react.c \
		lib/my/sort_list_c.c \
		lib/my/sort_list_r.c \
		lib/my/sort_list_s.c \
		lib/my/display_species_json.c \
		lib/my/reaction_json.c \
		lib/my/compartment_json.c \
		lib/my/my_initialize_list.c \

SRC_MYLS	=	main.c

INC_DIR = ./include
CFLAGS = -Wall -I${INC_DIR}
OBJ_LIB = ${SRC_LIB:.c=.o}
OBJ_MYLS = ${SRC_MYLS:.c=.o}
C_VERSION = -std=c99

NAME = SBMLparser
NAME2 = libmy.a

all: $(NAME)

$(NAME) : $(OBJ_MYLS) $(NAME2)
	gcc $(SRC_MYLS) -o $(NAME) -L. -lmy -I./lib/my -g3

$(NAME2): $(OBJ_LIB)
	gcc -c $(SRC_LIB)
	ar rc $(NAME2) $(OBJ_LIB)

clean:
	rm -f ${OBJ_LIB} ${OBJ_MYLS} *.o

fclean:
	rm -f ${NAME} ${NAME2}

re: fclean $(NAME) clean

.PHONY : all clean fclean re

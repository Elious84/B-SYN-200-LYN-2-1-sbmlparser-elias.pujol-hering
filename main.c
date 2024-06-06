/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** main
*/

#include "include/my.h"
#include <stdio.h>

int openfile(int ac, char **av, arg_t *arg)
{
    struct stat status;

    stat(av[1], &status);
    arg->size = status.st_size;
    arg->fd = open(av[1], O_RDONLY);
    arg->buff = (char *)malloc((arg->size + 1) * sizeof(char));
    read(arg->fd, arg->buff, arg->size);
    my_strclean(arg->buff);
    close(arg->fd);
    return 0;
}

void print_h(int ac, char **av)
{
    printf("USAGE\n");
    printf("    ./SBMLparser SBMLfile [-i ID [-e]] [-json]\n");
    printf("\n");
    printf("DESCRIPTION\n");
    printf("    SBMLfile    SBML file\n");
    printf("    -i ID       id of the compartment");
    printf(", reaction or product to be extracted\n");
    printf("                (ignored if uncorrect)\n");
    printf("    -e          print the ");
    printf("equation if a reaction ID is given as argument\n");
    printf("                (ignored otherwise)\n");
    printf("    -json       transform the file into a JSON file\n");
}

int main(int ac, char **av)
{
    arg_t *arg = malloc(sizeof(arg_t));
    list_t *list = malloc(sizeof(list_t));

    if (ac == 1)
        return 84;
    if (ac == 2) {
        if (av[1][0] == '-' && av[1][1] == 'h') {
            print_h(ac, av);
        } else {
            openfile(ac, av, arg);
            initialize_bloc(list);
        }
    }
    return 0;
}

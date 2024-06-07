/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** gestion_error
*/

#include "../../include/my.h"

#include <stdio.h>
#include <stdlib.h>

int check_errors(int ac, char **av, arg_t *arg)
{
    if (ac == 1) {
        return 84;
    }
    if (ac > 1) {
        if (check(".sbml", av[1]) == 0)
            return 84;
    }
    if (!arg) {
        perror("malloc");
        return 84;
    }
    return 0;
}

int initialize_and_process(int ac, char **av, arg_t *arg)
{
    if (openfile(ac, av, arg) == 84) {
        free(arg->tab_type);
        free(arg->tab_nbr);
        free(arg);
        return 84;
    }
    arg->tab_first = my_str_to_word_array(arg->buff);
    if (!arg->tab_first) {
        perror("my_str_to_word_array");
        free(arg->buff);
        free(arg->tab_type);
        free(arg->tab_nbr);
        free(arg);
        return 84;
    }
    return 0;
}

int gestion_error(int ac, char **av, arg_t *arg)
{
    int error = check_errors(ac, av, arg);

    if (error != 0) {
        return error;
    }
    arg->tab_type = malloc(sizeof(char *) * 7);
    arg->tab_nbr = malloc(sizeof(int) * 7);
    if (!arg->tab_type || !arg->tab_nbr) {
        perror("malloc");
        free(arg);
        return 84;
    }
    return initialize_and_process(ac, av, arg);
}

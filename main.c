/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** main
*/

#include "include/my.h"
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

static int main_4(arg_t *arg, char **av)
{
    if (arg->flag_i == 1 && arg->flag_json != 1)
        return parser_sbml_flag_i(arg->tab_first, arg, av);
    if (arg->flag_e == 1 && arg->flag_i == 0)
        return 84;
    if (arg->flag_e == 1 && arg->flag_json == 1)
        return 84;
    if (arg->flag_i == 0 && arg->flag_json == 1)
        return 84;
    if (arg->flag_i == 1 && arg->flag_json == 1)
        return parser_sbml_flag_json(arg->tab_first, arg, av);
    return 0;
}

int main_3(arg_t *arg, char **av)
{
    arg->flag_e = 0;
    arg->flag_i = 0;
    arg->flag_json = 0;
    for (int i = 0; av[i] != NULL; i++) {
        if (av[i][0] == '-' && av[i][1] == 'e')
            arg->flag_e = 1;
        if (av[i][0] == '-' && av[i][1] == 'i')
            arg->flag_i = 1;
        if (av[i][0] == '-' && (av[i][1] != 'i'
            && av[i][1] != 'e')
            && my_strcmp("-json", av[i]) != 0)
            return 84;
        if (my_strcmp(av[i], "-json") == 0)
            arg->flag_json = 1;
    }
    if (main_4(arg, av) == 84) {
        return 84;
    }
    return 0;
}

void main_2(arg_t *arg)
{
    list_t *head;
    list_t *temp_2;

    parser_sbml(arg->tab_first, arg);
    head = NULL;
    initialize_list(&head, arg);
    arg->head = head;
    parser_sbml_2(arg->tab_first, arg);
    merge_sort(&arg->head);
    temp_2 = arg->head;
    while (temp_2 != NULL) {
        arg->size_tab = 0;
        printf("%s\n", temp_2->type);
        for (int i = 0; temp_2->struc[i]; i++)
            arg->size_tab++;
        qsort(temp_2->struc, arg->size_tab, sizeof(char *), compare);
        for (int i = 0; temp_2->struc[i] != NULL; i++)
            printf("--->%s\n", temp_2->struc[i]);
        temp_2 = temp_2->next;
    }
}

void initialize_arg(int ac, char **av, arg_t *arg)
{
    if (ac == 2) {
        if (av[1][0] == '-' && av[1][1] == 'h') {
            print_h();
            return;
        }
    }
    if (gestion_error(ac, av, arg) == 84) {
        exit(84);
    }
    for (int i = 0; arg->tab_first[i] != NULL; i++) {
        my_strclean(arg->tab_first[i]);
    }
    arg->tab_first = clear_tab(arg->tab_first);
    initialize_tab(arg);
    initialize_nbr(arg);
}

int process_arg(int ac, char **av, arg_t *arg)
{
    if (ac == 2) {
        printf("hdhhdd");
        if (av[1][0] == '-' && av[1][1] == 'h') {
            print_h();
            return 0;
        } else {
            main_2(arg);
        }
    } else {
        if (main_3(arg, av) == 84) {
            return 84;
        }
    }
    free(arg->tab_type);
    free(arg->tab_nbr);
    free(arg);
    return 0;
}

int main(int ac, char **av)
{
    arg_t *arg = malloc(sizeof(arg_t));

    initialize_arg(ac, av, arg);
    return process_arg(ac, av, arg);
}

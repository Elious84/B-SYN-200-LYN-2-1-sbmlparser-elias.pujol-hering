/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** parser_sbml_flag_i
*/

#include "../../include/my.h"
#include <stdio.h>

char *prepare_word(const char *av_pos)
{
    int size = strlen(av_pos);
    char *word = malloc(sizeof(char) * (size + 4));

    if (word == NULL) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    strcpy(word, "id=\"");
    strcat(word, av_pos);
    return word;
}

char **find_matching_tab_i(char **tab,
    const char *word)
{
    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            return my_str_to_word_array_sbml(tab[i]);
        }
    }
    return NULL;
}

static int handle_compartment(arg_t *arg,
    char **tab, char **av, int pos)
{
    if (arg->flag_e == 1)
        return 84;
    compartment(arg, tab, av, pos);
    arg->verif = 1;
    return 0;
}

static int handle_species(arg_t *arg,
    char **tab, char **av, int pos)
{
    if (arg->flag_e == 1)
        return 84;
    species(arg, tab, av, pos);
    arg->verif = 1;
    return 0;
}

static int handle_reaction(arg_t *arg,
    char **tab, char **av, int pos)
{
    arg->verif = 1;
    if (my_strcmp(arg->lol, "\"true\"") == 0) {
        arg->reversible = 1;
    }
    reaction(arg, tab, av, pos);
    return 0;
}

int parser_sbml_flag_i_2(char **tab,
    arg_t *arg, char **av, int pos)
{
    char *word = prepare_word(av[pos + 1]);
    char **tab_i = find_matching_tab_i(tab, word);

    free(word);
    if (tab_i == NULL) {
        if (arg->flag_e == 1)
            return 84;
        error(arg, tab, av, pos);
        return 0;
    }
    if (my_strcmp(tab_i[0], "compartment") == 0)
        return handle_compartment(arg, tab, av, pos);
    if (my_strcmp(tab_i[0], "species") == 0)
        return handle_species(arg, tab, av, pos);
    if (my_strcmp(tab_i[0], "reaction") == 0) {
        arg->lol = tab_i[2];
        return handle_reaction(arg, tab, av, pos);
    }
    return 0;
}

int parser_sbml_flag_i(char **tab, arg_t *arg, char **av)
{
    int pos = -1;

    for (int i = 0; av[i] != NULL; i++) {
        if (av[i][0] == '-' && av[i][1] == 'i') {
            pos = i;
            break;
        }
    }
    if (pos == -1 || av[pos + 1] == NULL || av[pos + 1][0] == '-') {
        if (pos != -1 && av[pos + 1] == NULL) {
            error(arg, tab, av, pos);
            return 0;
        }
        return 84;
    }
    return parser_sbml_flag_i_2(tab, arg, av, pos);
}

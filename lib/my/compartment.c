/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** arg_type
*/

#include "../../include/my.h"
#include <stdio.h>

static void build_word(char *word, const char *av_item)
{
    strcpy(word, "species compartment=\"");
    strcat(word, av_item);
}

int compartment_2(char **tab, const char *word)
{
    int count = 0;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1)
            count++;
    }
    return count;
}

void compartment_4(arg_t *arg, char **tab_i, int *pos_tab)
{
    for (int a = 0; tab_i[a] != NULL; a++) {
        if (my_strcmp(tab_i[a], "name") == 0) {
            arg->tab_compartement[*pos_tab] = tab_i[a + 1];
            (*pos_tab)++;
        }
    }
}

void compartment_3(arg_t *arg, char **tab,
    const char *word, int tab_compartment_size)
{
    char **tab_i;
    int pos_tab = 0;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            tab_i = my_str_to_word_array_sbml(tab[i]);
            compartment_4(arg, tab_i, &pos_tab);
        }
    }
    arg->tab_compartement[pos_tab] = NULL;
}

void print_compartments(arg_t *arg, const char *compartment)
{
    printf("List of species in compartment %s\n", compartment);
    for (int i = 0; arg->tab_compartement[i] != NULL; i++) {
        printf("->%s\n", arg->tab_compartement[i]);
    }
}

void compartment(arg_t *arg, char **tab, char **av, int pos)
{
    int size = strlen(av[pos + 1]);
    char *word = malloc(sizeof(char) * (size + 14 + 3));
    int tab_compartment_size;

    build_word(word, av[pos + 1]);
    tab_compartment_size = compartment_2(tab, word);
    arg->tab_compartement =
        malloc(sizeof(char *) * (tab_compartment_size + 1));
    compartment_3(arg, tab, word, tab_compartment_size);
    clear_tab_2(arg->tab_compartement);
    qsort(arg->tab_compartement,
        tab_compartment_size, sizeof(char *), compare);
    print_compartments(arg, av[pos + 1]);
    free(word);
}

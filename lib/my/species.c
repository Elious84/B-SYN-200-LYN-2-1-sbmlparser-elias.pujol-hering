/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** species
*/

#include "../../include/my.h"
#include <stdio.h>

char **species_4(char **tab,
    const char *word, int *size)
{
    int count = 0;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            count++;
        }
    }
    *size = count;
    return malloc(sizeof(char *) * (count + 1));
}

void species_3(char **tab_i,
    arg_t *arg, int *pos_tab)
{
    for (int a = 0; tab_i[a] != NULL; a++) {
        if (my_strcmp(tab_i[a],
            "stoichiometry") == 0 ||
            my_strcmp(tab_i[a], "id") == 0) {
            arg->tab_compartement[*pos_tab] = tab_i[a + 1];
            (*pos_tab)++;
        }
    }
    arg->tab_compartement[*pos_tab] = NULL;
}

void species_2(char **tab,
    const char *word, arg_t *arg, int *pos_tab)
{
    char **tab_i;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1
            || check("reaction ", tab[i]) == 1) {
            tab_i = my_str_to_word_array_sbml(tab[i]);
            species_3(tab_i, arg, pos_tab);
        }
    }
}

void species_5(arg_t *arg,
    const char *species)
{
    printf("List of reactions consuming");
    printf(" species %s (quantities)\n", species);
    for (int i = 0; arg->tab_compartement[i]
        != NULL; i = i + 2) {
        printf("->%s (%s)\n",
            arg->tab_compartement[i],
            arg->tab_compartement[i + 1]);
    }
}

void species(arg_t *arg,
    char **tab, char **av, int pos)
{
    int size = strlen(av[pos + 1]);
    char *word = malloc(sizeof(char) * (size + 9 + 3));
    int tab_compartement_size;
    int pos_tab;

    strcpy(word, "species=\"");
    strcat(word, av[pos + 1]);
    tab_compartement_size = 0;
    arg->tab_compartement =
        species_4(tab, word, &tab_compartement_size);
    pos_tab = 0;
    species_2(tab, word, arg, &pos_tab);
    clear_tab_2(arg->tab_compartement);
    qsort(arg->tab_compartement,
        tab_compartement_size, sizeof(char *), compare);
    species_5(arg, av[pos + 1]);
    free(word);
}

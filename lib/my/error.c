/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** arg_type
*/

#include "../../include/my.h"
#include <stdio.h>


void error_5(char **tab_i,
    char **compartments, int *pos_tab)
{
    for (int a = 0; tab_i[a] != NULL; a++) {
        if (my_strcmp(tab_i[a], "name") == 0) {
            compartments[*pos_tab] = tab_i[a + 1];
            (*pos_tab)++;
        }
    }
}

int error_2(char **tab, const char *word)
{
    int count = 0;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            count++;
        }
    }
    return count;
}

void error_4(char **compartments)
{
    printf("List of species\n");
    for (int i = 0; compartments[i] != NULL; i++) {
        printf("->%s\n", compartments[i]);
    }
}

void error_3(char **tab, const char *word,
    char **compartments, int *pos_tab)
{
    char **tab_i;

    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            tab_i = my_str_to_word_array_sbml(tab[i]);
            error_5(tab_i, compartments, pos_tab);
        }
    }
    compartments[*pos_tab] = NULL;
}

void error(arg_t *arg, char **tab, char **av, int pos)
{
    int size = strlen(av[pos + 1]);
    char *word = malloc(sizeof(char) * (size + 13));
    int pos_tab;
    int tab_compartement_size;

    strcpy(word, "compartment=\"");
    tab_compartement_size = error_2(tab, word);
    arg->tab_compartement = malloc(sizeof(char *)
        * (tab_compartement_size + 1));
    pos_tab = 0;
    error_3(tab, word, arg->tab_compartement, &pos_tab);
    clear_tab_2(arg->tab_compartement);
    qsort(arg->tab_compartement,
        tab_compartement_size, sizeof(char *), compare);
    error_4(arg->tab_compartement);
    free(word);
}

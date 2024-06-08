/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** species_json
*/

#include "../../include/my.h"
#include <stdio.h>
#include <string.h>

char **find_species_tab_json(char **tab,
    const char *word)
{
    for (int i = 0; tab[i] != NULL; i++) {
        if (check(word, tab[i]) == 1) {
            return my_str_to_word_array_sbml(tab[i]);
        }
    }
    return NULL;
}

char *prepare_species_json(const char *av_pos)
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

static void list_spiece_json(arg_t *arg,
    char **tab, char **av, int pos)
{
    list_spiece_t *head = NULL;

    initialize_spiece(&head, arg, tab, pos);
    arg->head_S = head;
}

static void list_react_json(arg_t *arg,
    char **tab, char **av, int pos)
{
    list_react_t *head = NULL;
    char **tab_i_2 = find_species_tab_json(tab, "reaction");

    initialize_react_json(&head, arg, tab_i_2, pos);
    arg->head_R = head;
}

static void list_compare_json(arg_t *arg,
    char **tab, char **av, int pos)
{
    char **tab_i_2;
    char *word_2;
    int size = strlen(arg->find_word);
    list_comp_t *head = NULL;

    word_2 = malloc(sizeof(char) * (size + 9 + 3));
    strcpy(word_2, "id=");
    strcat(word_2, arg->find_word);
    tab_i_2 = find_species_tab_json(tab, word_2);
    initialize_compo(&head, arg, tab_i_2, pos);
    arg->head_C = head;
}

void species_json(arg_t *arg,
    char **tab, char **av, int pos)
{
    char *word = prepare_species_json(av[pos + 1]);
    char **tab_i = find_species_tab_json(tab, word);

    strcpy(word, "species=\"");
    strcat(word, av[pos + 1]);
    arg->find_word = NULL;
    for (int i = 0; tab_i[i] != NULL; i++) {
        if (my_strcmp("compartment", tab_i[i]) == 0) {
            arg->find_word = tab_i[i + 1];
        }
    }
    list_compare_json(arg, tab, av, pos);
    list_spiece_json(arg, tab_i, av, pos);
    list_react_json(arg, tab, av, pos);
    display_species_json(arg);
}

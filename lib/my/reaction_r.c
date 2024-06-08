/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** reaction_r
*/

#include "../../include/my.h"

static int reaction_r_2(char **tab)
{
    int pos = 0;

    while (check("listOfReactants", tab[pos]) != 1) {
        pos++;
    }
    return pos;
}

static int reaction_r_3(char **tab, int start_pos)
{
    int size = 0;
    int pos = start_pos + 1;

    while (check("listOfReactants", tab[pos]) != 1) {
        pos++;
        size++;
    }
    return size;
}

char **reaction_r_4(char **tab, int start_pos, int size)
{
    char **tab_R = malloc(sizeof(char *) * (size + 1));
    int i = 0;
    int pos = start_pos + 1;

    while (check("listOfReactants", tab[pos]) != 1) {
        tab_R[i] = tab[pos];
        i++;
        pos++;
    }
    tab_R[i] = NULL;
    return tab_R;
}

void reaction_r_5(listreact_t **head, arg_t *arg, char **tab_R, int size)
{
    initialize_react(head, arg, tab_R, size);
}

void reaction_r_7(listreact_t *react, char **tab)
{
    for (int i = 0; tab[i] != NULL; i++) {
        if (my_strcmp(tab[i], "stoichiometry") == 0) {
            react->stoichiometry = tab[i + 1];
        }
        if (my_strcmp(tab[i], "species") == 0) {
            react->type = tab[i + 1];
        }
    }
}

void reaction_r_6(arg_t *arg)
{
    listreact_t *temp = arg->head_react;
    char **tab;

    while (temp != NULL) {
        tab = my_str_to_word_array_sbml(temp->contenue);
        clear_tab_2(tab);
        reaction_r_7(temp, tab);
        temp = temp->next;
    }
    if (arg->flag_i == 0) {
        merge_sort_react(&arg->head_react);
    }
}

void reaction_r(arg_t *arg, char **tab, char **av, int pos)
{
    int pos_R = reaction_r_2(tab);
    int size_R = reaction_r_3(tab, pos_R);
    char **tab_R = reaction_r_4(tab, pos_R, size_R);

    reaction_r_5(&arg->head_react, arg, tab_R, size_R);
    reaction_r_6(arg);
    free(tab_R);
}

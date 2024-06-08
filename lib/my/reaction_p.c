/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** reaction_p
*/

#include "../../include/my.h"
#include <stdio.h>

void reaction_p_3(listprod_t *product)
{
    char **tab =
        my_str_to_word_array_sbml(product->contenue);

    clear_tab_2(tab);
    for (int i = 0; tab[i] != NULL; i++) {
        if (my_strcmp(tab[i], "stoichiometry") == 0) {
            product->stoichiometry = tab[i + 1];
        }
        if (my_strcmp(tab[i], "species") == 0) {
            product->type = tab[i + 1];
        }
    }
}

void reaction_p_2(arg_t *arg)
{
    listprod_t *temp = arg->head_P;

    while (temp != NULL) {
        reaction_p_3(temp);
        temp = temp->next;
    }
    if (arg->flag_i == 0) {
        merge_sort_prod(&arg->head_P);
    }
}

void reaction_p_6(char **tab, int *pos_R, int *pos_R_2, int *size_R)
{
    *pos_R = 0;
    while (check("listOfProducts", tab[*pos_R]) != 1)
        (*pos_R)++;
    *pos_R_2 = *pos_R + 1;
    while (check("listOfProducts", tab[*pos_R_2]) != 1) {
        (*pos_R_2)++;
        (*size_R)++;
    }
}

char **reaction_p_4(char **tab, int *size_R)
{
    int pos_R;
    int pos_R_2;
    int i;
    char **tab_R;

    reaction_p_6(tab, &pos_R, &pos_R_2, size_R);
    tab_R = malloc(sizeof(char *) * (*size_R + 1));
    i = 0;
    pos_R_2 = pos_R + 1;
    while (check("listOfProducts", tab[pos_R_2]) != 1) {
        tab_R[i] = tab[pos_R_2];
        i++;
        pos_R_2++;
    }
    tab_R[i] = NULL;
    return tab_R;
}

void reaction_p(arg_t *arg, char **tab, char **av, int pos)
{
    int size_R = 0;
    char **tab_R = reaction_p_4(tab, &size_R);
    listprod_t *head = NULL;

    initialize_prod(&head, arg, tab_R, size_R);
    arg->head_P = head;
    reaction_p_2(arg);
    free(tab_R);
}

/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** reaction
*/

#include "../../include/my.h"
#include <stdio.h>

void reaction_2(arg_t *arg, char **av, int pos)
{
    listreact_t *temp;

    printf("List of reactants of reaction %s\n"
        , av[pos + 1]);
    temp = arg->head_react;
    while (temp != NULL) {
        printf("->%s\n", temp->type);
        temp = temp->next;
    }
}

void reaction_3(arg_t *arg, char **av, int pos)
{
    listprod_t *temp_2;

    printf("List of products of reaction %s\n"
        , av[pos + 1]);
    temp_2 = arg->head_P;
    while (temp_2 != NULL) {
        printf("->%s\n", temp_2->type);
        temp_2 = temp_2->next;
    }
}

void reaction_4_2(listprod_t *head_P)
{
    listprod_t *temp_2 = head_P;

    while (temp_2 != NULL) {
        printf("%s %s", temp_2->stoichiometry, temp_2->type);
        if (temp_2->next != NULL)
            printf(" + ");
        temp_2 = temp_2->next;
    }
}

void reaction_4(arg_t *arg)
{
    listreact_t *temp = arg->head_react;

    while (temp != NULL) {
        printf("%s %s", temp->stoichiometry, temp->type);
        if (temp->next != NULL)
            printf(" + ");
        temp = temp->next;
    }
    if (arg->reversible == 1)
        printf(" <-> ");
    else
        printf(" -> ");
    reaction_4_2(arg->head_P);
    printf("\n");
}

void reaction(arg_t *arg, char **tab, char **av, int pos)
{
    reaction_r(arg, tab, av, pos);
    reaction_p(arg, tab, av, pos);
    if (arg->flag_e == 0) {
        reaction_2(arg, av, pos);
        reaction_3(arg, av, pos);
    } else {
        reaction_4(arg);
    }
}

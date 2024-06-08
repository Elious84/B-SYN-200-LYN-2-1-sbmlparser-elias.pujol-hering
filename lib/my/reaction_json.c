/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** reaction_json
*/

#include "../../include/my.h"
#include <stdio.h>

void reaction_2_json(arg_t *arg, char **av, int pos)
{
    listreact_t *temp = arg->head_react;

    printf("{\n\"listOfReactants\": [\n");
    while (temp != NULL) {
        printf("    {\n");
        printf("       \"species\": \"%s\",\n", temp->type);
        printf("       \"stoichiometry\": \"%s\"\n", temp->stoichiometry);
        if (temp->next == NULL)
            printf("    }\n");
        else
            printf("    },\n");
        temp = temp->next;
    }
    printf("],\n");
}

void reaction_3_json(arg_t *arg, char **av, int pos)
{
    listprod_t *temp_2 = arg->head_P;

    printf("\"listOfProducts\": [\n");
    while (temp_2 != NULL) {
        printf("    {\n");
        printf("       \"species\": \"%s\",\n", temp_2->type);
        printf("       \"stoichiometry\": \"%s\"\n", temp_2->stoichiometry);
        if (temp_2->next == NULL)
            printf("    }\n");
        else
            printf("    },\n");
        temp_2 = temp_2->next;
    }
    printf("],\n}\n");
}

void reaction_json(arg_t *arg,
    char **tab, char **av, int pos)
{
    reaction_r(arg, tab, av, pos);
    reaction_p(arg, tab, av, pos);
    reaction_2_json(arg, av, pos);
    reaction_3_json(arg, av, pos);
}

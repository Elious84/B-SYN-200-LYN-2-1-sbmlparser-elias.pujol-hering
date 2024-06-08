/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** display_species_json
*/

#include "../../include/my.h"

void display_species_json_1(arg_t *arg)
{
    printf("{\n\"listOfCompartments\": [\n    {\n");
    merge_sort_c(&arg->head_C);
    while (arg->head_C != NULL) {
        printf("       \"%s\": %s", arg->head_C->type, arg->head_C->contenue);
        if (arg->head_C->next == NULL) {
            printf("\n");
        } else {
            printf(",\n");
        }
        arg->head_C = arg->head_C->next;
    }
    printf("    }\n],\n");
}

void display_species_json_2(arg_t *arg)
{
    merge_sort_s(&arg->head_S);
    printf("\"listOfSpecies\": [\n    {\n");
    while (arg->head_S != NULL) {
        printf("       \"%s\": %s", arg->head_S->type, arg->head_S->contenue);
        if (arg->head_S->next == NULL) {
            printf("\n");
        } else {
            printf(",\n");
        }
        arg->head_S = arg->head_S->next;
    }
    printf("    }\n],\n");
}

void display_species_json_3(arg_t *arg)
{
    merge_sort_r(&arg->head_R);
    printf("\"listOfReactions\": [\n    {\n");
    while (arg->head_R != NULL) {
        printf("       \"%s\": %s", arg->head_R->type, arg->head_R->contenue);
        if (arg->head_R->next == NULL) {
            printf("\n");
        } else {
            printf(",\n");
        }
        arg->head_R = arg->head_R->next;
    }
    printf("    }\n]\n");
    printf("}\n");
}

void display_species_json(arg_t *arg)
{
    display_species_json_1(arg);
    display_species_json_2(arg);
    display_species_json_3(arg);
}

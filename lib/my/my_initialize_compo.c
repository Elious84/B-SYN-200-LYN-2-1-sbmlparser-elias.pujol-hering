/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

innernode_t *initialize_list_species_2(const char *data, const char *data_2)
{
    innernode_t *new = (innernode_t *)malloc(sizeof(innernode_t));

    new->result = my_strdup(data_2);
    new->type = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_list_species(innernode_t
    **head, arg_t *arg, char **tab, int nbr)
{
    innernode_t *current = NULL;
    innernode_t *new;

    for (int i = 1; tab[i] != NULL; i = i + 2) {
        new = initialize_list_species_2(tab[i], tab[i + 1]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

list_comp_t *my_compo_2(const char *data, const char *data_2)
{
    list_comp_t *new = (list_comp_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data_2);
    new->type = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_compo(list_comp_t **head, arg_t *arg, char **tab, int nbr)
{
    list_comp_t *current = NULL;
    list_comp_t *new;

    for (int i = 1; tab[i] != NULL; i = i + 2) {
        new = my_compo_2(tab[i], tab[i + 1]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

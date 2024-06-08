/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

innerlist_t *my_list(const char *data)
{
    innerlist_t *new = (innerlist_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data);
    new->next = NULL;
    return new;
}

void my_initialize_list(innerlist_t **head,
    arg_t *arg, char **tab, int nbr)
{
    innerlist_t *current = NULL;
    innerlist_t *new;

    for (int i = 0; tab[i] != NULL; i++) {
        new = my_list(tab[i]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

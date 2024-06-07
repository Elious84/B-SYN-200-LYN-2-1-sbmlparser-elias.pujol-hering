/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

listprod_t *my_prod_2(const char *data)
{
    listprod_t *new = (listprod_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_prod(listprod_t **head, arg_t *arg, char **tab, int nbr)
{
    listprod_t *current = NULL;
    listprod_t *new;

    for (int i = 0; tab[i] != NULL; i++) {
        new = my_prod_2(tab[i]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

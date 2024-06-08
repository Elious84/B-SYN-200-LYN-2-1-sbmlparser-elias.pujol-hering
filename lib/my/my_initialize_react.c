/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

list_react_t *my_react_json(const char *data, const char *data_2)
{
    list_react_t *new = (list_react_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data_2);
    new->type = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_react_json(list_react_t **head,
    arg_t *arg, char **tab, int nbr)
{
    list_react_t *current = NULL;
    list_react_t *new;

    for (int i = 1; tab[i] != NULL; i = i + 2) {
        new = my_react_json(tab[i], tab[i + 1]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

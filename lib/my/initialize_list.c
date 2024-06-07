/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

list_t *add(const char *data)
{
    list_t *new = (list_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_list(list_t **head, arg_t *arg)
{
    list_t *current = NULL;
    list_t *new;

    for (int i = 0; arg->tab[i] != NULL; i++) {
        new = add(arg->tab[i]);
        arg->size_list++;
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

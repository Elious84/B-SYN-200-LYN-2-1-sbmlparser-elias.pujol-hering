/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

listreact_t *my_react(const char *data)
{
    listreact_t *new = (listreact_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_react(listreact_t **head, arg_t *arg, char **tab, int nbr)
{
    listreact_t *current = NULL;
    listreact_t *new;

    for (int i = 0; tab[i] != NULL; i++) {
        new = my_react(tab[i]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

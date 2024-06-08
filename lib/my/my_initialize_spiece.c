/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize_list
*/

#include "../../include/my.h"

list_spiece_t *my_spiece_2(const char *data, const char *data_2)
{
    list_spiece_t *new = (list_spiece_t *)malloc(sizeof(list_t));

    new->contenue = my_strdup(data_2);
    new->type = my_strdup(data);
    new->next = NULL;
    return new;
}

void initialize_spiece(list_spiece_t **head, arg_t *arg, char **tab, int nbr)
{
    list_spiece_t *current = NULL;
    list_spiece_t *new;

    for (int i = 1; tab[i] != NULL; i = i + 2) {
        new = my_spiece_2(tab[i], tab[i + 1]);
        if (*head == NULL) {
            *head = new;
        } else {
            current->next = new;
        }
        current = new;
    }
}

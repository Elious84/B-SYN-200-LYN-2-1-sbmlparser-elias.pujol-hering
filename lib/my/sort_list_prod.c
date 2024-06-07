/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

void split_list_prod(listprod_t *source,
    listprod_t **front, listprod_t **back)
{
    listprod_t *fast;
    listprod_t *slow;

    if (source == NULL || source->next == NULL) {
        *front = source;
        *back = NULL;
        return;
    }
    slow = source;
    fast = source->next;
    while (fast != NULL) {
        fast = fast->next;
        if (fast != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
    }
    *front = source;
    *back = slow->next;
    slow->next = NULL;
}

listprod_t *sorted_merge_prod(listprod_t *a, listprod_t *b)
{
    listprod_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_prod(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_prod(a, b->next);
    }
    return result;
}

void merge_sort_prod(listprod_t **head)
{
    listprod_t *a;
    listprod_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list_prod(*head, &a, &b);
    merge_sort_prod(&a);
    merge_sort_prod(&b);
    *head = sorted_merge_prod(a, b);
}

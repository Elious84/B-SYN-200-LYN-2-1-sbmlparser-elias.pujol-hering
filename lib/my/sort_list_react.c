/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

void split_list_react(listreact_t
    *source, listreact_t **front, listreact_t **back)
{
    listreact_t *fast;
    listreact_t *slow;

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

listreact_t *sorted_merge_react(listreact_t *a, listreact_t *b)
{
    listreact_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL)
        return a;
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_react(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_react(a, b->next);
    }
    return result;
}

void merge_sort_react(listreact_t **head)
{
    listreact_t *a;
    listreact_t *b;

    if (*head == NULL || (*head)->next == NULL)
        return;
    split_list_react(*head, &a, &b);
    merge_sort_react(&a);
    merge_sort_react(&b);
    *head = sorted_merge_react(a, b);
}

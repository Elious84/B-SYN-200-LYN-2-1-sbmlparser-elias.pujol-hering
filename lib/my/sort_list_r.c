/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

void split_list_r(list_react_t *source,
    list_react_t **front, list_react_t **back)
{
    list_react_t *fast;
    list_react_t *slow;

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

list_react_t *sorted_merge_r(list_react_t *a, list_react_t *b)
{
    list_react_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_r(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_r(a, b->next);
    }
    return result;
}

void merge_sort_r(list_react_t **head)
{
    list_react_t *a;
    list_react_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list_r(*head, &a, &b);
    merge_sort_r(&a);
    merge_sort_r(&b);
    *head = sorted_merge_r(a, b);
}

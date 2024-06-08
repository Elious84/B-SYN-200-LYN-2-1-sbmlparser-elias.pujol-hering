/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

void split_list_s(list_spiece_t *source,
    list_spiece_t **front, list_spiece_t **back)
{
    list_spiece_t *fast;
    list_spiece_t *slow;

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

list_spiece_t *sorted_merge_s(list_spiece_t *a, list_spiece_t *b)
{
    list_spiece_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_s(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_s(a, b->next);
    }
    return result;
}

void merge_sort_s(list_spiece_t **head)
{
    list_spiece_t *a;
    list_spiece_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list_s(*head, &a, &b);
    merge_sort_s(&a);
    merge_sort_s(&b);
    *head = sorted_merge_s(a, b);
}

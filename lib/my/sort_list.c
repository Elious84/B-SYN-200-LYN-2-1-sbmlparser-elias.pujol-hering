/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

int compare(const void *a, const void *b)
{
    const char **str1 = (const char **)a;
    const char **str2 = (const char **)b;

    return strcmp(*str1, *str2);
}

void split_list(list_t *source, list_t **front, list_t **back)
{
    list_t *fast;
    list_t *slow;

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

list_t *sorted_merge(list_t *a, list_t *b)
{
    list_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge(a, b->next);
    }
    return result;
}

void merge_sort(list_t **head)
{
    list_t *a;
    list_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list(*head, &a, &b);
    merge_sort(&a);
    merge_sort(&b);
    *head = sorted_merge(a, b);
}

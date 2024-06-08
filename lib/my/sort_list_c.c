/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** sort_list
*/

#include "../../include/my.h"

static void split_list_c_2(innernode_t *source,
    innernode_t **front, innernode_t **back)
{
    innernode_t *fast;
    innernode_t *slow;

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

innernode_t *sorted_merge_c_2(innernode_t *a, innernode_t *b)
{
    innernode_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_c_2(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_c_2(a, b->next);
    }
    return result;
}

void merge_sort_c_2(innernode_t **head)
{
    innernode_t *a;
    innernode_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list_c_2(*head, &a, &b);
    merge_sort_c_2(&a);
    merge_sort_c_2(&b);
    *head = sorted_merge_c_2(a, b);
}

void split_list_c(list_comp_t *source,
    list_comp_t **front, list_comp_t **back)
{
    list_comp_t *fast;
    list_comp_t *slow;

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

list_comp_t *sorted_merge_c(list_comp_t *a, list_comp_t *b)
{
    list_comp_t *result = NULL;

    if (a == NULL) {
        return b;
    } else if (b == NULL) {
        return a;
    }
    if (strcmp(a->type, b->type) <= 0) {
        result = a;
        result->next = sorted_merge_c(a->next, b);
    } else {
        result = b;
        result->next = sorted_merge_c(a, b->next);
    }
    return result;
}

void merge_sort_c(list_comp_t **head)
{
    list_comp_t *a;
    list_comp_t *b;

    if (*head == NULL || (*head)->next == NULL) {
        return;
    }
    split_list_c(*head, &a, &b);
    merge_sort_c(&a);
    merge_sort_c(&b);
    *head = sorted_merge_c(a, b);
}

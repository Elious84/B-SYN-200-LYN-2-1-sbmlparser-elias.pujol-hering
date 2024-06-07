/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** parser_sbml
*/

#include "../../include/my.h"
#include <stdbool.h>
#include <stdlib.h>

void remove_slashes(char *str)
{
    int i = 0;
    int j = 0;
    int size = my_strlen(str);
    bool check = false;

    for (i = 0; i < size; i++) {
        if (str[i] == '"')
            check = !check;
        if (str[i] != '/' || check) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}

void remove_guillemet(char *str)
{
    int i = 0;
    int j = 0;

    while (str[i] != '\0') {
        if (str[i] != '<' && str[i] != '>') {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
}

char **delete_space(char **tab, int *size)
{
    int a = 0;
    char **str;

    for (int i = 0; tab[i] != NULL; i++)
        a++;
    str = malloc(sizeof(char *) * (a + 1));
    if (str == NULL)
        return NULL;
    a = 0;
    for (int i = 0; tab[i] != NULL; i++) {
        if (tab[i][0] != ' ') {
            str[a] = tab[i];
            a++;
        }
    }
    str[a] = NULL;
    *size = a;
    return str;
}

void process_tab(char **tab)
{
    for (int i = 0; tab[i] != NULL; i++) {
        remove_slashes(tab[i]);
        my_strclean(tab[i]);
        remove_guillemet(tab[i]);
    }
}

char **clear_tab(char **tab)
{
    int size;
    char **tab_2 = delete_space(tab, &size);

    if (tab_2 == NULL)
        return NULL;
    process_tab(tab_2);
    return tab_2;
}

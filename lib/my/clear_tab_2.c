/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** parser_sbml
*/

#include "../../include/my.h"
#include <stdbool.h>
#include <stdlib.h>

void remove_slashes_2(char *str)
{
    int i = 0;
    int j = 0;
    int size = my_strlen(str);
    bool check = false;

    for (i = 0; i < size; i++) {
        if (str[i] == '"') {
            check = !check;
        }
        if (str[i] != '/' || check) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}

void remove_guillemet_2(char *str)
{
    int i = 0;
    int j = 0;

    while (str[i] != '\0') {
        if (str[i] != '<' && str[i] != '>' && str[i] != '"') {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
}

char **clear_tab_2(char **tab)
{
    int a = 0;
    char **str;

    for (int i = 0; tab[i] != NULL; i++)
        a++;
    str = malloc(sizeof(char *) * (a + 1));
    a = 0;
    for (int i = 0; tab[i] != NULL; i++) {
        if (tab[i][0] != ' ') {
            str[a] = tab[i];
            a++;
        }
    }
    str[a] = NULL;
    for (int i = 0; str[i] != NULL; i++) {
        remove_slashes_2(str[i]);
        my_strclean(str[i]);
        remove_guillemet_2(str[i]);
    }
    return str;
}

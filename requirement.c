/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** my_str_to_word_array
*/

#include <stddef.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

int charact(char letter)
{
    if (letter == ' ') {
        return 1;
    } else {
        return 0;
    }
}

void condition(char const *str, char **words, int b, int x)
{
    int y = 0;

    words[y] = malloc(sizeof(char) * (strlen(str) + 1));
    while (str[b] != '\0') {
        if (charact(str[b]) == 1) {
            words[y][x] = '\0';
            y++;
            words[y] = malloc(sizeof(char) * (strlen(str) + 1));
            b++;
            x = 0;
        }
        if (charact(str[b]) == 0) {
            words[y][x] = str[b];
            x++;
            b++;
        }
    }
    words[y][x] = '\0';
    y++;
    words[y] = NULL;
}

char **my_str_to_word_array_synthesis(char const *str)
{
    int word_count = my_strlen(str);
    char **words = malloc(sizeof(char *) * (word_count));
    int b = 0;
    int x = 0;

    condition(str, words, b, x);
    return (words);
}

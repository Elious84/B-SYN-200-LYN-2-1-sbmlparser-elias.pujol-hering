/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_putchar.c
*/

#include "../../include/my.h"
#include <unistd.h>
#include <stdlib.h>

int my_strlen_deux(char const *str)
{
    int n = 0;

    while (str[n] != '\0')
        n++;
    return (n);
}

char *my_strdup(char const *src)
{
    char *point;
    int index = 0;
    int length = my_strlen_deux(src);

    point = malloc(length + 1);
    while (src[index] != '\0') {
        point[index] = src[index];
        index = index + 1;
    }
    return (point);
}

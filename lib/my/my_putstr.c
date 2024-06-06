/*
** EPITECH PROJECT, 2024
** my_putstr.c
** File description:
** my_putstr
*/

#include "../../include/my.h"

int my_putstr(char const *str)
{
    int size;

    for (int i = 0; str[i] != '\0'; i++) {
        my_putchar(str[i]);
    }
    size = my_strlen(str);
    return (size);
}

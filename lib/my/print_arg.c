/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** print_arg
*/

#include "../../include/my.h"

void print_arg(char **arg)
{
    while (*arg) {
        my_putstr(*arg);
        arg++;
        my_putchar('\n');
    }
}

/*
** EPITECH PROJECT, 2024
** B-CPE-110-LYN-1-1-secured-ulysse.couchoud
** File description:
** my_putchar
*/

#include "../../include/my.h"

char my_putchar(char c)
{
    write(1, &c, 1);
    return c;
}

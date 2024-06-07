/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** check
*/

#include "../../include/my.h"

int check(const char *mot, const char *phrase)
{
    if (strstr(phrase, mot) != NULL) {
        return 1;
    } else {
        return 0;
    }
}

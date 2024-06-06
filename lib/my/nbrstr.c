/*
** EPITECH PROJECT, 2024
** nbrstr.c
** File description:
** nbrstr
*/

#include "../../include/my.h"

void nbrstr(int nombre, char *chaine)
{
    int i = 0;
    int temp = nombre;
    int taille = 0;

    if (nombre == 0) {
        chaine[0] = '0';
        chaine[1] = '\0';
        return;
    }
    while (temp != 0) {
        temp /= 10;
        taille++;
    }
    for (i = taille - 1; i >= 0; i--) {
        chaine[i] = '0' + (nombre % 10);
        nombre /= 10;
    }
    chaine[taille] = '\0';
}

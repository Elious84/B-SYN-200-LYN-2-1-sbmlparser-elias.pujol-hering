/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** my
*/

#include <sys/types.h>
#include <stdlib.h>
#include <sys/signal.h>
#include <signal.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>

#ifndef MY_H_
    #define MY_H_
    #define _POSIX_X_SOURCE 199309L

typedef struct list {
    int compartment;
    int id_compartment;
    int name_compartment;

    int species;
    int compartment_species;
    int id_species;
    int name_species;

    int model;
    int id_model;
    int name_model;

    int reaction;
    int id_reaction;
    int name_reaction;
    int reversible_reaction;

    int speciesReference;
    int species_speciesReference;
    int stoichiometry;

    int sbml;
    int level;
    int version;
    int xmlns;
    struct list *next;
} list_t;

typedef struct arg {
    int fd;
    int size;
    char *buff;
} arg_t;

void print_arg(char **arg);
int my_atoi(const char *str);
char *my_strcat(char *dest, const char *src);
void my_put_nbr(int nb);
char my_putchar(char c);
int my_strcmp(const char *s1, const char *s2);
char *my_strdup(char const *src);
int my_strlen(char const *str);
void my_strcpy(char *dest, const char *src);
void nbrstr(int nombre, char *chaine);
int my_putstr(char const *str);
void my_strclean(char *src);
int my_strlen(char const *str);
void initialize_bloc(list_t *list);


#endif /* !MY_H_ */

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
#include <stdbool.h>

#ifndef MY_H_
    #define MY_H_
    #define _POSIX_X_SOURCE 199309L

typedef struct list_t {
    char *contenue;
    char **struc;
    char *type;
    struct list_t *next;
} list_t;

typedef struct listprod {
    char *contenue;
    char *stoichiometry;
    char *type;
    struct listprod *next;
} listprod_t;

typedef struct listreact {
    char *contenue;
    char *stoichiometry;
    char *type;
    struct listreact *next;
} listreact_t;

typedef struct arg {
    int fd;
    int size;
    char *buff;
    char **tab_type;
    int *tab_nbr;
    int nbr;
    int size_tab;
    int size_list;
    int pos;
    list_t *head;
    listreact_t *head_R;
    listprod_t *head_P;
    int flag_e;
    char **tab_compartement;
    int flag_i;
    char **tab;
    int verif;
    char **tab_first;
    int reversible;
    char *lol;
} arg_t;

void reaction_p(arg_t *arg,
    char **tab, char **av, int pos);
void reaction_r(arg_t *arg,
    char **tab, char **av, int pos);
void print_h(void);
void initialize_tab(arg_t *arg);
void initialize_nbr(arg_t *arg);
void error(arg_t *arg, char **tab,
    char **av, int pos);
void initialize_prod(listprod_t **head,
    arg_t *arg, char **tab, int nbr);
void merge_sort_prod(listprod_t **head);
void merge_sort_react(listreact_t **head);
void initialize_react(listreact_t **head,
    arg_t *arg, char **tab, int nbr);
void reaction(arg_t *arg, char **tab, char **av, int pos);
int compare(const void *a, const void *b);
void compartment(arg_t *arg, char **tab, char **av, int pos);
void species(arg_t *arg, char **tab, char **av, int pos);
void parser_sbml_2(char **tab, arg_t *arg);
void merge_sort(list_t **head);
char **my_str_to_word_array_sbml(char const *str);
void initialize_list(list_t **head, arg_t *arg);
void parser_sbml(char **tab, arg_t *arg);
char **clear_tab(char **tab);
char **clear_tab_2(char **tab);
void print_arg(char **arg);
int my_atoi(const char *str);
char *my_strcat(char *dest, const char *src);
int check(const char *mot, const char *phrase);
void my_put_nbr(int nb);
char my_putchar(char c);
int openfile(int ac, char **av, arg_t *arg);
int gestion_error(int ac, char **av, arg_t *arg);
int parser_sbml_flag_i(char **tab, arg_t *arg, char **av);
int my_strcmp(const char *s1, const char *s2);
char *my_strdup(char const *src);
int my_strlen(char const *str);
void my_strcpy(char *dest, const char *src);
void nbrstr(int nombre, char *chaine);
int my_putstr(char const *str);
void my_strclean(char *src);
int my_strlen(char const *str);
char **my_str_to_word_array(char const *str);


#endif /* !MY_H_ */

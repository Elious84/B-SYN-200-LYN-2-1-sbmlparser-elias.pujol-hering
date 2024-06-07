/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** parser_sbml
*/

#include "../../include/my.h"

int verifier_mot_dans_phrase(const char *mot, const char *phrase)
{
    if (strstr(phrase, mot) != NULL) {
        return 1;
    } else {
        return 0;
    }
}

void parser_sbml_3(char **tab, arg_t *arg, int *p)
{
    for (int a = 0; arg->tab_type[a] != NULL; a++) {
        if ((verifier_mot_dans_phrase
            (arg->tab_type[a], tab[arg->pos]) == 1)
            && arg->tab_nbr[a] != 1) {
            arg->tab_nbr[a] = 1;
            arg->tab[*p] = tab[arg->pos];
            (*p)++;
        }
    }
}

void parser_sbml(char **tab, arg_t *arg)
{
    int p = 0;

    arg->tab = malloc(sizeof(char *) * 10);
    for (arg->pos = 0; tab[arg->pos] != NULL; arg->pos++) {
        if (my_strcmp(tab[arg->pos], "listOfCompartments") != 0 &&
            my_strcmp(tab[arg->pos], "listOfSpecies") != 0 &&
            my_strcmp(tab[arg->pos], "listOfReactions") != 0 &&
            my_strcmp(tab[arg->pos], "listOfReactants") != 0 &&
            my_strcmp(tab[arg->pos], "listOfProducts") != 0) {
            parser_sbml_3(tab, arg, &p);
        }
    }
    arg->tab[p] = NULL;
}

void parser_sbml_4(char **tab_style,
    list_t *temp, int *pos_type)
{
    for (int i = 1; tab_style[i] != NULL; i++) {
        if (tab_style[i][0] != '"') {
            temp->struc[*pos_type] = tab_style[i];
            (*pos_type)++;
        }
    }
}

void parser_sbml_2(char **tab, arg_t *arg)
{
    char **tab_style;
    int pos = 0;
    list_t *temp = arg->head;
    int pos_type;

    while (temp != NULL) {
        tab_style =
            my_str_to_word_array_sbml(arg->tab[pos]);
        temp->type = tab_style[0];
        pos_type = 0;
        temp->struc = malloc(sizeof(char *) * 10);
        parser_sbml_4(tab_style, temp, &pos_type);
        temp->struc[pos_type] = NULL;
        free(tab_style);
        pos++;
        temp = temp->next;
    }
}

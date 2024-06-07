/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialize
*/

#include "../../include/my.h"

void initialize_tab(arg_t *arg)
{
    arg->tab_type[0] = "compartment ";
    arg->tab_type[1] = "species ";
    arg->tab_type[2] = "model ";
    arg->tab_type[3] = "reaction ";
    arg->tab_type[4] = "speciesReference ";
    arg->tab_type[5] = "sbml ";
    arg->tab_type[6] = NULL;
}

void initialize_nbr(arg_t *arg)
{
    arg->tab_nbr[0] = 0;
    arg->tab_nbr[1] = 0;
    arg->tab_nbr[2] = 0;
    arg->tab_nbr[3] = 0;
    arg->tab_nbr[4] = 0;
    arg->tab_nbr[5] = 0;
    arg->tab_nbr[6] = 0;
}

void print_h(void)
{
    printf("USAGE\n");
    printf("    ./SBMLparser SBMLfile [-i ID [-e]] [-json]\n");
    printf("\n");
    printf("DESCRIPTION\n");
    printf("    SBMLfile    SBML file\n");
    printf("    -i ID       id of the compartment");
    printf(", reaction or product to be extracted\n");
    printf("                (ignored if uncorrect)\n");
    printf("    -e          print the ");
    printf("equation if a reaction ID is given as argument\n");
    printf("                (ignored otherwise)\n");
    printf("    -json       transform the file into a JSON file\n");
}

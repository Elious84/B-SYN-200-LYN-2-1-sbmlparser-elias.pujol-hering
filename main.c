/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** main
*/

#include <stdio.h>

void print_h(int ac, char **av)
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

int main(int ac, char **av)
{
    if (ac <= 2) {
        if (av[1][0] == '-' && av[1][1] == 'h') {
            print_h(ac, av);
        }
    } else {
        printf("hffhf");
    }
    return 0;
}

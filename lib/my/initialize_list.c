/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** initialise_list
*/

#include "../../include/my.h"

void initialize_bloc_2(list_t *list)
{
    list->reaction = 0;
    list->id_reaction = 0;
    list->name_reaction = 0;
    list->reversible_reaction = 0;
    list->speciesReference = 0;
    list->species_speciesReference = 0;
    list->stoichiometry = 0;
    list->sbml = 0;
    list->level = 0;
    list->version = 0;
    list->xmlns = 0;
}

void initialize_bloc(list_t *list)
{
    list->compartment = 0;
    list->id_compartment = 0;
    list->name_compartment = 0;
    list->species = 0;
    list->compartment_species = 0;
    list->id_species = 0;
    list->name_species = 0;
    list->model = 0;
    list->id_model = 0;
    list->name_model = 0;
    initialize_bloc_2(list);
}

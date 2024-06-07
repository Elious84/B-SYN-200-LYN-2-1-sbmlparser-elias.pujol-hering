/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** my_str_to_word_array
*/

#include "../../include/my.h"
#include <stdbool.h>

int charact_2(char letter, bool check)
{
    if (letter == '\n'
        || letter == '\t'
        || letter == '\t'
        || letter == '='
        || (letter == ' ' && check == false)) {
        return 1;
    } else {
        return 0;
    }
}

static void allocate_word_2(int *char_index,
    int word_index, char **words, char const *str)
{
    if (*char_index == 0) {
        words[word_index] = malloc(sizeof(char) * (my_strlen(str) + 1));
    }
}

static void end_word_2(int *char_index, int *word_index, char **words)
{
    if (*char_index > 0) {
        words[*word_index][*char_index] = '\0';
        (*word_index)++;
        *char_index = 0;
    }
}

void finalize_words_2(int char_index, int word_index, char **words)
{
    if (char_index > 0) {
        words[word_index][char_index] = '\0';
        word_index++;
    }
    words[word_index] = NULL;
}

void split_into_words_2(char const *str, char **words)
{
    int word_index = 0;
    int char_index = 0;
    int start = 0;
    bool check = false;

    while (str[start] != '\0') {
        if (str[start] == '"') {
            check = !check;
        }
        if (charact_2(str[start], check) == 1) {
            end_word_2(&char_index, &word_index, words);
        } else {
            allocate_word_2(&char_index, word_index, words, str);
            words[word_index][char_index] = str[start];
            char_index++;
        }
        start++;
    }
    finalize_words_2(char_index, word_index, words);
}

char **my_str_to_word_array_sbml(char const *str)
{
    int word_count = my_strlen(str);
    char **words = malloc(sizeof(char *) * (word_count + 1));

    split_into_words_2(str, words);
    return words;
}

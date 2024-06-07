/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** my_str_to_word_array
*/

#include <stddef.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int my_strlen(char const *str)
{
    if (*str == 0)
        return 0;
    return my_strlen(str + 1) + 1;
}

int charact(char letter)
{
    if (!((letter >= 48 && letter <= 57)
        || (letter >= 65 && letter <= 90)
        || (letter >= 97 && letter <= 122))) {
        return 1;
    } else {
        return 0;
    }
}

static void allocate_word(int *char_index,
    int word_index, char **words, char const *str)
{
    if (*char_index == 0) {
        words[word_index] = malloc(sizeof(char) * (my_strlen(str) + 1));
    }
}

static void end_word(int *char_index, int *word_index, char **words)
{
    if (*char_index > 0) {
        words[*word_index][*char_index] = '\0';
        (*word_index)++;
        *char_index = 0;
    }
}

void finalize_words(int char_index, int word_index, char **words)
{
    if (char_index > 0) {
        words[word_index][char_index] = '\0';
        word_index++;
    }
    words[word_index] = NULL;
}

void split_into_words(char const *str, char **words)
{
    int word_index = 0;
    int char_index = 0;
    int start = 0;

    while (str[start] != '\0') {
        if (charact(str[start]) == 1) {
            end_word(&char_index, &word_index, words);
        } else {
            allocate_word(&char_index, word_index, words, str);
            words[word_index][char_index] = str[start];
            char_index++;
        }
        start++;
    }
    finalize_words(char_index, word_index, words);
}

char **my_str_to_word_array_synthesis(char const *str)
{
    int word_count = my_strlen(str);
    char **words = malloc(sizeof(char *) * (word_count + 1));

    split_into_words(str, words);
    return words;
}

/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** my_strclean
*/

void my_strclean2(int *inWord, char *dst, int *j)
{
    if (*inWord == 1) {
        *inWord = 0;
        dst[*j] = ' ';
        (*j)++;
    }
}

void my_strclean(char *src)
{
    char *dst = src;
    int inWord = 0;
    int i = 0;
    int j = 0;

    while (src[i] == ' ' || src[i] == '\t')
        i++;
    while (src[i] != '\0') {
        if (src[i] == ' ' || src[i] == '\t') {
            my_strclean2(&inWord, dst, &j);
        } else {
            inWord = 1;
            dst[j] = src[i];
            j++;
        }
        i++;
    }
    if (dst[j - 1] == ' ')
        j--;
    dst[j] = '\0';
}

/*
** EPITECH PROJECT, 2024
** B-SYN-200-LYN-2-1-sbmlparser-elias.pujol-hering
** File description:
** openfile
*/

#include "../../include/my.h"

int openfile_2(int ac, char **av, arg_t *arg)
{
    if (!arg->buff) {
        perror("malloc");
        close(arg->fd);
        return 84;
    }
    if (read(arg->fd, arg->buff, arg->size) == -1) {
        perror("read");
        free(arg->buff);
        close(arg->fd);
        return 84;
    }
    arg->buff[arg->size] = '\0';
    my_strclean(arg->buff);
    close(arg->fd);
    return 0;
}

int openfile(int ac, char **av, arg_t *arg)
{
    struct stat status;

    if (stat(av[1], &status) == -1) {
        perror("stat");
        return 84;
    }
    arg->size = status.st_size;
    arg->fd = open(av[1], O_RDONLY);
    if (arg->fd == -1) {
        perror("open");
        return 84;
    }
    arg->buff = (char *)malloc((arg->size + 1) * sizeof(char));
    return openfile_2(ac, av, arg);
}

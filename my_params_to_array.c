/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday09-elias.pujol-hering
** File description:
** my_params_to_array.c
*/

#include <stdlib.h>
#include "include/my.h"

struct info_param *my_params_to_array(int ac, char **av)
{
    struct info_param *table;
    char *str;

    table = malloc(sizeof(struct info_param));
    table -> length = ac;
    table -> str = malloc(sizeof(struct info_param) * (ac - 1));
    table -> copy = malloc(sizeof(struct info_param) * (ac - 1));
    for (int i = 0; i < ac; i++) {
        table -> str[i] = av[i];
        table -> copy[i] = my_strdup(av[i]);
    *str = concat_array(ac, av);
    }
    table -> word_array = my_show_word_array(str);
    return (table);
}

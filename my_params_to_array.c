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
    int i = 0;
    struct info_param **info;
    info = malloc(sizeof(struct info_param*) + 1);

    if (info == 0){
        return (0);
    }

    while (i < ac){
        info[i] = malloc(sizeof(struct info_param));
        info[i]->length = my_strlen(av[i]);
        info[i]->str = av[i];
        info[i]->copy = my_strcpy(av[i]);
        info[i]->word_array = my_str_to_word_array(av[i]);
        i = i + 1;
    }
    table[i] = 0;
    return (*info);
}
/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday08-elias.pujol-hering
** File description:
** my_show_style_world_array.c
*/

#include "include/my.h"

int my_show_word_array(char *const *tab)
{
    int i = 0;
    int k = 0;

    while (tab[i]) {
        k = 0;
        while (tab[i][k]) {
            my_putchar(tab[i][k]);
            k = k + 1;
        }
        my_putchar('\n');
        i++;
    }
    return (0);
}

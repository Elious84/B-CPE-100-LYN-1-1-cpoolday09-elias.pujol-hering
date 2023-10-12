/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
** File description:
** my_stra.c
*/
#include <unistd.h>

int my_strlen(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}

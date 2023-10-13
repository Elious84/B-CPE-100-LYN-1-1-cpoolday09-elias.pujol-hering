/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_revstr.c
*/

#include <unistd.h>

int my_strlen2(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}

char *my_revstr(char *str)
{
    char lettre;
    int debut;
    int fin;

    debut = 0;
    fin = my_strlen2(str) - 1;
    while (debut < fin) {
        lettre = str[debut];
        str[debut] = str[fin];
        str[fin] = lettre;
        debut = debut + 1;
        fin = fin - 1;
    }
    return (str);
}

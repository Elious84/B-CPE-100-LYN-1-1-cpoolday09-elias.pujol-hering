/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday08-elias.pujol-hering
** File description:
** my_strdup.c
*/
#include <stdlib.h>

int my_strlen_strdup(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}

char *my_strcpy_strdup( char *dest , char const *src)
{
    int lettre = 0;
    int debut;
    int fin;

    debut = 0;
    fin = my_strlen_strdup(src);
    while (debut < fin) {
        dest[lettre] = src[lettre];
        lettre = lettre + 1;
        debut = debut + 1;
    }
    dest[lettre] = '\0';
    return dest;
}

char *my_strdup(char const *src)
{
    char *dupliq;
    int len;

    len = my_strlen_strdup(src + 1);
    dupliq = malloc(len);
    if (dupliq == 0) {
        return 0;
    }
    dupliq = my_strcpy_strdup(dupliq, src);
    dupliq[len + 1] = '\0';
    return (dupliq);
}

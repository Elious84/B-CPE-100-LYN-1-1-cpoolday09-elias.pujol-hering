/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday08-elias.pujol-hering
** File description:
** my_strdup.c
*/

#include <stdio.h>
#include <stdlib.h>

char *my_strdup(char const *src)
{
    char *dupliq;
    int len;

    len = my_strlen(src + 1);
    dupliq = malloc(len);
    if (dupliq == 0) {
        return 0;
    }
    dupliq = my_strcpy(dupliq, src);
    dupliq[len + 1] = '\0';
    printf("%s", dupliq);
    return (dupliq);
}

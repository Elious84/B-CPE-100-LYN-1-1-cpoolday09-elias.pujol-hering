/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
** File description:
** my_putstr.c
*/
#include <unistd.h>
int	my_putstr(char const *str)
{
    for (int a = 0; str[a] != '\0' ; a++) {
        write(1, &str[a], 1);
    }
    return 0;
}

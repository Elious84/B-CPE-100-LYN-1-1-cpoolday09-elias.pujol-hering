/*
** EPITECH PROJECT, 2023
** my_isneg.c
** File description:
** No file there, just an epitech header example.
** You can even have multiple lines if you want !
*/
#include <unistd.h>
int my_isneg(int ent)
{
    if (ent < 0) {
        write(1, "N", 1);
    } else {
        write(1, "P", 1);
    }
}

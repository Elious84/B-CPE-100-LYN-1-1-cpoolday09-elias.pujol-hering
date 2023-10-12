/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
** File description:
** my_swap.c
*/
void my_swap(int *a, int *b)
{
    int a2 = *a ;

    *a = *b;
    *b = a2;
}

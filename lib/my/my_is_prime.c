/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday05-elias.pujol-hering
** File description:
** my_is_prime.c
*/
int my_is_prime(int nb)
{
    int i = 2;

    if (nb < 2) {
        return (0);
    }
    while (i <= nb / 2) {
        if ((nb % i) == 0) {
            return (0);
        }
        i = i + 1;
    }
    return (1);
}

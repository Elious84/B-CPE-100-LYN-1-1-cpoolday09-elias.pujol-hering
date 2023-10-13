/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday05-elias.pujol-hering
** File description:
** my_find_prime_sup.c
*/

int my_is_prime2(int nb)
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

int my_find_prime_sup(int nb)
{
    int resultat;

    resultat = my_is_prime2(nb);
    while (resultat == 0) {
        nb = nb + 1;
        resultat = my_is_prime2(nb);
    }
    return (nb);
}

/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday05-elias.pujol-hering
** File description:
** my_find_prime_sup.c
*/
int my_find_prime_sup(int nb)
{
    int resultat;

    resultat = my_is_prime(nb);
    while (resultat == 0) {
        nb = nb + 1;
        resultat = my_is_prime(nb);
    }
    return (nb);
}

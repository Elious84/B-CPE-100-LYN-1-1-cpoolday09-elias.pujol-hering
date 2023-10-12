/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday05-elias.pujol-hering
** File description:
** my_compute_square_root.c
*/
int my_compute_square_root(int nb)
{
    int nb2 = 0;

    if (nb < 0 || nb == 0) {
        return (0);
    }
    while (nb2 * nb2 != nb) {
        nb2 = nb2 + 1;
        if (nb2 > nb) {
            return (0);
        }
    }
    return (nb2);
}

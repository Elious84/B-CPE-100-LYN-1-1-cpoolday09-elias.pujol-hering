/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strncpy.c
*/
char *my_strncpy(char *dest, char *src, int n)
{
    int lettre;

    lettre = 0;
    while (src[lettre] != '\0' && lettre < n) {
        dest[lettre] = src[lettre];
        lettre = lettre + 1;
    }
    if (lettre == n) {
        dest[lettre] = '\0';
    }
    return dest;
}

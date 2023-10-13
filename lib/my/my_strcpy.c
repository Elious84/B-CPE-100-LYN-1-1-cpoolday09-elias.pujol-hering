/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strcpy.c
*/

int my_strlen_strcpy(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}

char *my_strcpy( char *dest , char const *src)
{
    int lettre = 0;
    int debut;
    int fin;

    debut = 0;
    fin = my_strlen(src);
    while (debut < fin) {
        dest[lettre] = src[lettre];
        lettre = lettre + 1;
        debut = debut + 1;
    }
    dest[lettre] = '\0';
    return dest;
}

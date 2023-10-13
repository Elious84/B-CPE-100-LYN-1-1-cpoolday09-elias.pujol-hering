/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday07-elias.pujol-hering
** File description:
** my_strcat.c
*/
int my_strlen_strcat(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}

char *my_strcat(char *dest, char *src)
{
    int i;
    int j;

    j = 0;
    i = my_strlen_strcat(dest);
    while (src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
    return (dest);
}

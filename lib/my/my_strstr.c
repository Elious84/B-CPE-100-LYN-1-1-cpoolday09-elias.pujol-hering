/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strstr.c
*/
int my_strlen_strstr(char const *str)
{
    int a = 0;

    while (str[a] != '\0') {
        a++;
    }
    return (a);
}


char *my_strstr(char *str, char const *to_find)
{
    int fin;
    char *dest;
    int len_to_find = my_strlen_strstr(to_find);
    int len_str = my_strlen_strstr(str);

    if (str[0] == '\0' || len_to_find > len_str)
        return (0);
    for (int i = 0; i < len_str; i++) {
        fin = 0;
        dest = 0;
        for (int j = 0; j < len_to_find; j++) {
            fin = to_find[j] == str[i + j] ? fin + 1 : fin ;
            dest = fin == 1 ? &str[i] : dest;
        }
        if (fin == len_to_find)
            return dest;
    }
    return (0);
}

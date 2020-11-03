/*
** EPITECH PROJECT, 2020
** my_revstr
** File description:
** 
*/

#include <unistd.h>
#include <stdio.h>
char my_strlen_rev(char *str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return (i);
}


char *my_revstr(char *str)
{
    char a;
    int i = 0;
    int z = my_strlen_rev(str);
    //printf("%d\n", z)
        z--;
    while (i < z)
    {
        a = str[i];
        str[i] = str[z];
        str[z] = a;
        i++;
        z--;
    }
    return str;
}

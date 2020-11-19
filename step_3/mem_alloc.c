/*
** EPITECH PROJECT, 2020
** mem_alloc
** File description:
** mem_alloc
*/

#include "my.h"
#include <stdlib.h>

char *mem_alloc(char  const *a, char  const *b)
{
    int size_a = my_strlen(a);
    int size_b = my_strlen(b);
    char *size_ab = my_strlen(a) + my_strlen(b);

    char *size = malloc(sizeof(char *) * (size_a + size_b));
    if (size == 0)
        return NULL;
    //my_strcpy(size, size_ab);
    my_strcpy(size + my_strlen(a), b);
    return size;
}

/*

int main()
{
    char *a = "bonjour";
    char *b = "konichiwa";
    char *a = "";
    char *b = "";
    mem_alloc(a, b);

}

*/
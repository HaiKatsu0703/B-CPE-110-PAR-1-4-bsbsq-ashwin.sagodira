/*
** EPITECH PROJECT, 2020
** mem_alloc_2d_array
** File description:
** mem_alloc_2d_array
*/

#include "my.h"
#include <stdlib.h>

char **mem_alloc_2d_array(int nb_rows, int nb_cols)
{
    int alloc = sizeof(int) * nb_rows + sizeof(int) * nb_cols;
    char **size = malloc(alloc);

    for (int i = 0; i < nb_rows; i++) {
        size[nb_rows] = size [i];
        for (int j = 0; j < nb_cols; j++) {
            size[nb_cols] = size [j];
        }
    }
    return size;
}
/*

int main()
{
int a = 2;
int b = 7;
int *arr[2] = { a, b };
mem_alloc_2d_array(a, b);
}

*/
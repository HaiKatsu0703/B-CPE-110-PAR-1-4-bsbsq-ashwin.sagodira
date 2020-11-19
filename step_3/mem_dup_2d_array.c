/*
** EPITECH PROJECT, 2020
** mem_dup_2d_array
** File description:
** mem_dup_2d_array
*/

#include "my.h"
#include <stdlib.h>
#include <stdio.h>

char **mem_dup_2d_array(char **arr, int nb_rows, int nb_cols)
{
    int alloc = sizeof(int) * nb_rows + sizeof(int) * nb_cols;
    char **size = malloc(alloc);

    for (int i = 0; i < nb_rows; i++) {
        size[i] = arr[i];
        for (int j = 0; j < nb_cols; j++) {
            size[j] = arr[j];
        }
    }
    return size;
}
/*

int main()
{
char a[5] = {0, 1, 2, 3, 4};
char b[5] = {5, 6, 7, 8, 9};
char *arr[2] = {a, b};
mem_dup_2d_array(arr, 2, 5);
}

*/
/*
** EPITECH PROJECT, 2020
** array_1d_print_ints
** File description:
** array_1d_print_ints
*/

#include "my.h"

void array_1d_print_ints(const int *arr, int size)
{

    for (int z = 0; z < size; z++) {
        my_put_nbr(arr[z]);
        my_putchar('\n');
    }
}

/*

int main()
{
int a[4] = {7, 7, 7, 7};
array_1d_print_ints(a, 4);
}

*/

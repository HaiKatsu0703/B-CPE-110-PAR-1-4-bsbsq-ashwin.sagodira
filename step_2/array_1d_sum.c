/*
** EPITECH PROJECT, 2020
** array_1d_sum
** File description:
** array_1d_sum
*/

#include "my.h"

int array_1d_sum(int  const *arr , int  size)
{
    int z = 0;
    int a = 0;

    while (z < size) {
        a = a + (arr[z]);
        z++;
    }
    my_put_nbr(a);
    my_putchar('\n');
}

/*

int main()
{
int a[4] = {7, 7, 77, 777};
array_1d_sum(a, 4);
}

*/

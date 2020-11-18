/*
** EPITECH PROJECT, 2020
** array_1d_print_chars
** File description:
** array_1d_print_chars
*/

#include "my.h"

void  array_1d_print_chars(char const *arr)
{
    int z = 0;

    for (z = 0; z < my_strlen(arr); z++) {
        my_putchar(arr[z]);
        my_putchar('\n');
    }
}

/*

int main()
{
char a[4] = {'c', 'a', 'c', 'a'} ;
char *a = "bonjour";
array_1d_print_chars(a);
}

*/

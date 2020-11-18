/*
** EPITECH PROJECT, 2020
** array_2d_how_many
** File description:
** array_2d_how_many
*/

#include "my.h"

int array_2d_how_many(int **arr, int nb_rows, int  nb_cols, int number)
{
    int res = 0;
    int count = 0;

    for (int i = 0; i < nb_rows; i++)
        for (int j = 0; j < nb_cols; j++) {
            if (arr[i][j] == number)
                count++;
    }
    my_put_nbr(count);
    return count;
}
/*

int main()
{
int l1[5] = {0, 1, 2, 7, 7};
int l2[5] = {7, 7, 7, 7, 7};
int *arr[2] = { l1, l2 };
array_2d_how_many(arr, 2, 5, 7);
}

*/

/*
** EPITECH PROJECT, 2020
** array_2d_sum
** File description:
** array_2d_sum
*/

#include "my.h"

int array_2d_sum(int **arr, int nb_rows, int nb_cols)
{
    int res = 0;

    for (int i = 0; i < nb_rows; i++)
        for (int j = 0; j < nb_cols; j++) {
            res += arr[i][j];
        }
    my_put_nbr(res);
    return res;

}
/*

int main()
{
int l1[5] = {0, 1, 2, 3, 4};
int l2[5] = {5, 6, 7, 8, 9};
int *arr[2] = { l1, l2 };
array_2d_sum(arr, 2, 5);
}

*/

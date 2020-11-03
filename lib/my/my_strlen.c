/*
** EPITECH PROJECT, 2020
** my_strlen
** File description:
** 
*/
#include <string.h>
#include <unistd.h>
#include <criterion/criterion.h>

int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
		z++;

    return z;
}

/*
Test(script_test, test)
{
    cr_assert_eq(my_strlen("toto"), 4);
}

*/

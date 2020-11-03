/*
** EPITECH PROJECT, 2020
** my_strcpy
** File description:
** 
*/
#include <criterion/criterion.h>

char *my_strcpy(char *dest, char const *src)
{
	int z = 0;
	while (src[z] != '\0')
	{
		dest[z] = src[z];
		z++;
	}
	dest[z] = '\0';
	return dest;
	
}

/*
Test(script_test, test)
{
	char yo[] = "azerty";
	char oy[] = "blabla";
	cr_assert_str_eq(my_strcpy(yo, oy), "blabla");
}
*/

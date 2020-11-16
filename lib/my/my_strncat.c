/*
** EPITECH PROJECT, 2020
** my_strncat
** File description:
** 
*/

#include <stdio.h>
#include <string.h>
#include <unistd.h>

void my_putchar_ncat(char c)
{
	write(1, &c, 1);
}

int my_strlen_ncat(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}

char *my_strncat(char *dest , char const *src , int nb)
{
    int dest_length = my_strlen_ncat(dest);
    int z;
    
    while ((z < nb) && (src[z] != '\0'))
    {
        dest[dest_length + z] = src[z];
        z++;
	}
    dest[dest_length + z] = '\0';
    
    return dest;
}

/*
int main()
{
    char dest [] = "Hello";
    char src [] = "world";
    my_strncat(dest, src, 5);
    printf("%s\n", dest, src);
    return 0;
}

*/

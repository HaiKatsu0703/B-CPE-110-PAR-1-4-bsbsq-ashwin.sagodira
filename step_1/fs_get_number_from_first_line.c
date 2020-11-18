/*
** EPITECH PROJECT, 2020
** fs_get_number_from_first_line
** File description:
** fs_get_number_from_first_line
*/

#include "my.h"
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int fs_get_number_from_first_line(char  const *filepath)
{
    int fd = open(filepath, O_RDONLY);
    int line = 0;
    ssize_t value;
    char a;

    if (fd < 0)
        return 0;
    while (!line) {
        value = read(fd, &a, 1);
        if (value == -1 || value == 0)
            return 0;
        if (a == '\n')
            line = 1;
        else if (a <= '9' && a >= '0')
            my_putchar(a);
        else {
            value = -1;
            return (value);
        }
    }
}

/*

int main(int ac, char **av)
{
fs_get_number_from_first_line(av[1]);
}

*/

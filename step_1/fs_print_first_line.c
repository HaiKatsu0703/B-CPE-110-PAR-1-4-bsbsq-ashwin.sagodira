/*
** EPITECH PROJECT, 2020
** fs_print_first_line
** File description:
** print_first_line
*/

#include "my.h"
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

void fs_print_first_line(char const *filepath)
{
    int fd = open(filepath, O_RDONLY);
    int line = 0;
    ssize_t value;
    char a;

    if (fd < 0)
        return;
    while (!line) {
        value = read(fd, &a, 1);
        if (value == -1 || value == 0)
            return;
        if (a == '\n')
            line = 1;
        else
            my_putchar(a);
    }
}
/*

int main(int ac, char **av)
{
    fs_print_first_line(av[1]);
}

*/

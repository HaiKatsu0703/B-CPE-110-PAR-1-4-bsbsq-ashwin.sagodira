/*
** EPITECH PROJECT, 2020
** fs_open_file
** File description:
** open_file
*/

#include "my.h"
#include <fcntl.h>

int fs_open_file(char const *filepath)
{
    int fd = open(filepath, O_RDONLY);

    if (fd < 0)
        my_putstr("FAILURE\n");
    else
        my_putstr("SUCCESS\n");
    return fd;
}

/*

int main(int ac, char **av)
{
    fs_open_file("file.txt");
    return 0;
}

*/

/*
** EPITECH PROJECT, 2020
** fs_cat_500_bytes
** File description:
** cat_500
*/

#include "my.h"
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>


void fs_cat_500_bytes(char const *filepath)
{
    int fd = open(filepath, O_RDONLY);
    int size;
    char buff[500];
    ssize_t value = read(fd, buff, 500);
    
    if (value == -1)
        my_putstr("read failed\n");
    if (value == 0)
        my_putstr("read has nothing more to read\n");
    if (value < size)
        my_putstr("read didn’t complete the entire buffer\n");
    if (value == size)
        my_putstr("read completed the entire buffer\n”");

    write(1, buff, 500);
    close(fd);
    
}
/*
int main(int ac, char **av)
{
    fs_cat_500_bytes(av[1]);
}
*/

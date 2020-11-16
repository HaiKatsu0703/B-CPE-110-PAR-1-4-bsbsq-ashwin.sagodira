/*
** EPITECH PROJECT, 2020
** fs_understand_return_of_read
** File description:
** return_of_read
*/

#include "my.h"
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

void fs_understand_return_of_read(int fd, char *buffer, int size)
{       
    ssize_t value = read(fd, buffer, size);

    buffer[value] = '\0';
        
    if (value == -1)
        my_putstr("read failed\n");
    if (value == 0)
        my_putstr("read has nothing more to read\n");
    if (value < size)
        my_putstr("read didn’t complete the entire buffer\n");
    if (value == size)
        my_putstr("read completed the entire buffer\n”");
    
}
/*
int main(int ac, char **av)
{
    int fd = open(av[1], O_RDONLY);
    char buffer[356];

    fs_understand_return_of_read(fd, buffer, 3);
    return 0;  
}
*/

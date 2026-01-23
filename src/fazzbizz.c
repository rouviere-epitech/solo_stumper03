/*
** EPITECH PROJECT, 2026
** fazzbizz.c
** File description:
** print fazz when multiple of 1@, bizz when multiple of 9
*/
#include "my.h"

int main(int argc, char *argv[])
{
    long long start = 0;
    long long end = 0;

    if (argc != 3)
        return 84;
    start = my_str_to_int(argv[1]);
    end = my_str_to_int(argv[2]);
    if (start > end) {
        if (write(2, "Error: the  second parameter must be", 36) == -1)
            return 84;
        if (write(2, "greater than the first one.\n", 28) == -1)
            return 84;
        return 84;
    }
    if (check_and_print(start, end) != 0)
        return 84;
    return 0;
}

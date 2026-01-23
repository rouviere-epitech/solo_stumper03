/*
** EPITECH PROJECT, 2026
** check_and_print
** File description:
** a loop which check for print fazz or bizz
*/
#include "my.h"

int check_and_print(long long start, long long end)
{
    for (; start <= end; start++) {
        if (print_fazzbizz(start) != 0)
            return 84;
        write(1, "\n", 1);
    }
    return 0;
}

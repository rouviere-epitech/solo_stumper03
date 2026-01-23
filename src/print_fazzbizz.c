/*
** EPITECH PROJECT, 2026
** print_fazzbizz
** File description:
** print fazz or bizz according to the stumper
*/
#include "my.h"

int print_fazzbizz(long long start)
{
    int print_or_not = 0;

    if (start % 10 == 0) {
        print_or_not++;
        if (write(1, "Fazz", 4) == -1)
            return 84;
    }
    if (start % 9 == 0) {
        print_or_not++;
        if (write(1, "Bizz", 4) == -1)
            return 84;
    }
    if (print_or_not == 0)
        if (my_put_nbr(start) != 0)
            return 84;
    return 0;
}

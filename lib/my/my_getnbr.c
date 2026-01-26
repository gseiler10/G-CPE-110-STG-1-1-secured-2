/*
** EPITECH PROJECT, 2025
** dddd
** File description:
** ddd
*/

#include <limits.h>
#include "../../include/my.h"

int my_getnbr(const char *str)
{
    int x = 0;
    long nb = 0;
    int neg = 1;
    int digit;

    for (; str[x] && (str[x] < '0' || str[x] > '9') && str[x] != '-'; x++);
    for (; str[x] == '-' || str[x] == '+'; x++) {
        if (str[x] == '-')
            neg = -neg;
    }
    for (; str[x] >= '0' && str[x] <= '9'; x++) {
        digit = str[x] - '0';
        if ((nb > (INT_MAX - digit) / 10 && neg == 1) ||
            (-nb < (INT_MIN + digit) / 10 && neg == -1)) {
            return 0;
        }
        nb = nb * 10 + digit;
    }
    return (int)(nb * neg);
}

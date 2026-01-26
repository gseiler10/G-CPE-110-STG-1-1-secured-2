/*
** EPITECH PROJECT, 2025
** to change base of numbers
** File description:
** bhaaaaa
*/

#include "../../include/my.h"

int my_base(int n, int base, int maj)
{
    int arg;
    int digit;

    if (base <= 1)
        return 84;
    if (n >= base)
        my_base(n / base, base, maj);
    digit = n % base;
    if (digit > 9 && maj == 0) {
        arg = digit + 86;
        my_putchar(arg);
    } else if (digit > 9 && maj == 1) {
        arg = digit + 55;
        my_putchar(arg);
    } else {
        my_putnbr(digit);
    }
    return 0;
}

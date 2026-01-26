/*
** EPITECH PROJECT, 2025
** printf
** File description:
** moddedlib
*/

#include "../../../include/my.h"

int my_unnumber(unsigned int nb)
{
    if (nb < 0) {
        nb = -nb + 4294967295;
    }
    if (nb >= 10) {
        my_putnbr(nb / 10);
        my_putnbr(nb % 10);
    } else {
        my_putchar(nb + '0');
    }
    return nb;
}

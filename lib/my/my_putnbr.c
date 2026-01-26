/*
** EPITECH PROJECT, 2025
** fvfv
** File description:
** vffv
*/

#include "../../include/my.h"

int my_putnbr(int nb)
{
    if (nb < 0) {
        my_putchar('-');
        nb = -nb;
    }
    if (nb >= 10) {
        my_putnbr(nb / 10);
        my_putnbr(nb % 10);
    } else {
        my_putchar(nb + '0');
    }
    return nb;
}

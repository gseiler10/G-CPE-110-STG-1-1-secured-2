/*
** EPITECH PROJECT, 2025
** my_compute_power_rec.c
** File description:
** my_compute_power_rec
*/

#include "../../include/my.h"
#include <limits.h>

int my_compute_power_rec(int nb, int p)
{
    long r = nb;

    if (nb < 0) {
        return 0;
    }
    if (p > 1) {
        if (r > INT_MAX) {
            return 0;
        } else {
            return nb * my_compute_power_rec(nb, p - 1);
        }
    }
    return 1;
}

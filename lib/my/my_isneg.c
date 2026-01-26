/*
** EPITECH PROJECT, 2025
** rf
** File description:
** rf
*/

#include "../../include/my.h"
#include <unistd.h>

int my_isneg(int nb)
{
    if (nb >= 0) {
        write(1, "P", 1);
    } else {
        write(1, "N", 1);
    }
    return 0;
}

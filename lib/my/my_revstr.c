/*
** EPITECH PROJECT, 2025
** my_revstr
** File description:
** myrevstr
*/

#include "../../include/my.h"

char *my_revstr(char *str)
{
    int x = 0;
    int y = 0;
    char tampon;

    while (str[x] != '\0')
        x++;
    x = x - 1;
    while (y < x) {
        tampon = str[x];
        str[x] = str[y];
        str[y] = tampon;
        y++;
        x--;
    }
    return str;
}

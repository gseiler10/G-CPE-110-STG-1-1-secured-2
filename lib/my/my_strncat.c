/*
** EPITECH PROJECT, 2025
** vvrf
** File description:
** vrv
*/

#include "../../include/my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int x;
    int y;

    for (x = 0; dest[x] != '\0'; x++);
    for (y = 0; y < nb && src[y] != '\0'; y++) {
        dest[x + y] = src[y];
    }
    dest[x + y] = '\0';
    return dest;
}

/*
** EPITECH PROJECT, 2025
** ddd
** File description:
** ddd
*/

#include "../../include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int x;
    int y;

    for (x = 0; dest[x] != '\0'; x++);
    for (y = 0; src[y] != '\0'; y++) {
        dest[x + y] = src[y];
    }
    dest[x + y] = '\0';
    return dest;
}

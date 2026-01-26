/*
** EPITECH PROJECT, 2025
** my_strncpy
** File description:
** strncpy
*/

#include "../../include/my.h"

char *my_strncpy(char *dest, char const *src, int n)
{
    int x = 0;

    for (; x != n; x++) {
        dest[x] = src[x];
    }
    dest[x + 1] = '\0';
    return dest;
}

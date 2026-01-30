/*
** EPITECH PROJECT, 2025
** task01
** File description:
** task01
*/

#include "hashtable.h"
#include <stdlib.h>

char *my_strdup(char const *src)
{
    int i = 0;
    int len = my_strlen(src) + 1;
    char *str = malloc(sizeof(char) * len);

    for (; src[i] != '\0'; i++)
        str[i] = src[i];
    str[i] = '\0';
    return str;
}

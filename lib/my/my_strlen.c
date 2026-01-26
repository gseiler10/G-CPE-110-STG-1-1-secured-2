/*
** EPITECH PROJECT, 2025
** my_strlen.c
** File description:
** my_strlen
*/

#include "../../include/my.h"
#include <unistd.h>

int my_strlen(char const *str)
{
    int len;

    for (len = 0; str[len] != '\0'; len++);
    return len;
}

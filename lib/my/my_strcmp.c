/*
** EPITECH PROJECT, 2025
** dverhrt
** File description:
** zeferg
*/

#include "../../include/my.h"

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;

    while (s1[i] && s2[i] != '\0') {
        if (s1[i] > s2[i])
            return 1;
        if (s1[i] < s2[i])
            return -1;
        if (s1[i] == s2[i])
            i++;
    }
    return 0;
}

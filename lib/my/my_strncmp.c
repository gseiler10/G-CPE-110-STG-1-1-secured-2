/*
** EPITECH PROJECT, 2025
** fef
** File description:
** dfv
*/

#include "../../include/my.h"

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    while (s1[i] && s2[i] != '\0' && i < n) {
        if (s1[i] > s2[i])
            return 1;
        if (s1[i] < s2[i])
            return -1;
        if (s1[i] == s2[i])
            i++;
    }
    return 0;
}

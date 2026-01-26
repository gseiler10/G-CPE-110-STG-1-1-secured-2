/*
** EPITECH PROJECT, 2025
** fdgfgtb
** File description:
** erdt
*/

#include "../../include/my.h"
#include <stddef.h>

int my_show_word_array(char *const *tab)
{
    int x;

    for (x = 0; tab[x] != NULL; x++) {
        my_putstr(tab[x]);
        my_putchar('\n');
    }
    return 0;
}

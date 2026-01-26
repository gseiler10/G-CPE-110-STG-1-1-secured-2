/*
** EPITECH PROJECT, 2025
** my_swap.c
** File description:
** my_swap
*/

#include "../../include/my.h"
#include "../../include/my.h"

void my_swap(int *a, int *b)
{
    int c = *b;

    *b = *a;
    *a = c;
}

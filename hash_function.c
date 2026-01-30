/*
** EPITECH PROJECT, 2026
** linkedList
** File description:
** main
*/

#include "include/my.h"
#include "hashtable.h"
#include <stdio.h>

int char_to_value(char letter)
{
    int value = letter;

    return value;
}

unsigned long get_key(char *key, int len)
{
    int i = 0;
    unsigned long a = 5381;

    for (; key[i] != '\0'; i++) {
        a = ((a << 5) + a) ^ char_to_value(key[i]);
    }
    return a;
}

int hash(char *key, int len)
{
    unsigned long val = get_key(key, len);

    val ^= (val >> 16);
    val *= 0x85ebca6b;
    val ^= (val >> 13);
    val *= 0xc2b2ae35;
    val ^= (val >> 16);
    return (int)(val & 0x7FFFFFFF);
}

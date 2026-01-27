/*
** EPITECH PROJECT, 2026
** linkedList
** File description:
** main
*/

#include "include/my.h"
#include "hashtable.h"

int char_to_value(char letter)
{
    int value = letter;

    return value;
}

long get_key(char *key)
{
    int i = 0;
    long a = 0;

    for (; key[i] != '\0'; i++) {
        a = a + char_to_value(key[i]);
        a = a * a;
    }
    return a;
}

int hash(char *key, int len)
{
    return 0;
}

int main(void)
{
    my_printf("%i", get_key("julien"));
    return 0;
}

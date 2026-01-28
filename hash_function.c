/*
** EPITECH PROJECT, 2026
** linkedList
** File description:
** main
*/

#include "include/my.h"
#include "hashtable.h"

int make_this_random(unsigned value, int len)
{
    unsigned long random = value << 2;

    value = value & MIDDLE_LONG;
    if (len % 2 != 0)
        value = value ^ (value / 2);
    if (len % 2 == 0)
        value = value | (value / value * 2);
    if (len <= 5)
        value = value ^ (value % 4);
    else
        value = value | (value / 5);
    return value;
}

int char_to_value(char letter)
{
    int value = letter;

    return value;
}

unsigned long get_key(char *key, int len)
{
    int i = 0;
    unsigned long a = 0;

    for (; key[i] != '\0'; i++) {
        a = a + char_to_value(key[i]);
        a = a * a;
    }
    return a;
}

int hash(char *key, int len)
{
    unsigned long value = get_key(key, my_strlen(key));
    int my_hash = make_this_random(value, my_strlen(key));

    return my_hash;
}

int main(void)
{
    my_printf("%lu", hash("ROM ", 20));
    return 0;
}

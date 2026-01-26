/*
** EPITECH PROJECT, 2025
** flags
** File description:
** part1
*/

#include <stdarg.h>
#include "../../../include/my.h"

void my_char(va_list args)
{
    char c = (char)va_arg(args, int);

    my_putchar(c);
}

void my_str(va_list args)
{
    char *str = va_arg(args, char *);

    if (!str)
        str = "(null)";
    for (int i = 0; str[i]; i++)
        my_putchar(str[i]);
}

void my_int(va_list args)
{
    int num = va_arg(args, int);

    my_putnbr(num);
}

void coding_style(va_list args)
{
    my_putchar('%');
}

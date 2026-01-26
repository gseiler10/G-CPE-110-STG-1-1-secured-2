/*
** EPITECH PROJECT, 2025
** flags
** File description:
** part2
*/

#include <stdarg.h>
#include "../../../include/my.h"
#include "../../../include/mystruct.h"

void my_octal(va_list args)
{
    my_base(va_arg(args, int), 8, 0);
}

void my_hex(va_list args)
{
    my_base(va_arg(args, int), 16, 0);
}

void my_majhex(va_list args)
{
    my_base(va_arg(args, int), 16, 1);
}

void my_unint(va_list args)
{
    unsigned int num = va_arg(args, unsigned int);

    my_unnumber(num);
}

void my_lint(va_list args)
{
    long num = va_arg(args, long);

    my_putnbr(num);
}

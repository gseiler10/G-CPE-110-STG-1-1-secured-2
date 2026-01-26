/*
** EPITECH PROJECT, 2025
** flags
** File description:
** part
*/

#include <stdarg.h>
#include "../../../include/my.h"
#include "../../../include/mystruct.h"

void my_lunint(va_list args)
{
    unsigned long num = va_arg(args, unsigned long);

    my_unnumber(num);
}

void my_loctal(va_list args)
{
    my_base(va_arg(args, long), 8, 0);
}

void my_lhex(va_list args)
{
    my_base(va_arg(args, long), 16, 0);
}

void my_luphex(va_list args)
{
    my_base(va_arg(args, long), 16, 1);
}

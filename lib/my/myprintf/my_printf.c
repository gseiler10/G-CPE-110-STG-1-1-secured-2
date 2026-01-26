/*
** EPITECH PROJECT, 2025
** Printf
** File description:
** Main
*/

#include "../../../include/mystruct.h"
#include "../../../include/my.h"
#include <stdarg.h>
#include <stdlib.h>
#include <stdio.h>

const simplef_t format[] = {
    {"s", my_str},
    {"x", my_hex},
    {"X", my_majhex},
    {"d", my_int},
    {"i", my_int},
    {"c", my_char},
    {"o", my_octal},
    {"%", coding_style},
    {"u", my_unint},
    {"0", my_space},
    {"\0", NULL},
};

const simplef_t long_format[] = {
    {"ld", my_lint},
    {"li", my_lint},
    {"lu", my_lunint},
    {"lo", my_loctal},
    {"lx", my_lhex},
    {"lX", my_luphex},
    {"lc", my_long_c},
    {"ls", my_long_s},
    {"ln", my_long_n},
    {"\0", NULL},
};

static int my_long(const char *type, va_list args)
{
    int len;

    for (int i = 0; long_format[i].f != NULL; i++) {
        len = my_strlen(long_format[i].c);
        if (my_strncmp(type, long_format[i].c, len) == 0) {
            long_format[i].f(args);
            return len;
        }
    }
    my_putchar('%');
    my_putchar('l');
    return 1;
}

int my_porzent(char const *type, va_list args)
{
    int len;

    if (type[0] == 'l')
        return my_long(type, args);
    for (int i = 0; format[i].f != NULL; i++) {
        len = my_strlen(format[i].c);
        if (my_strncmp(type, format[i].c, len) == 0) {
            format[i].f(args);
            return len;
        }
    }
    my_putchar('%');
    my_putstr(type);
    return my_strlen(type);
}

int my_printf(const char *str, ...)
{
    va_list args;
    int pass;

    va_start(args, str);
    for (int x = 0; str[x] != '\0'; x++) {
        if (str[x] == '%' && str[x + 1] != '\0') {
            pass = my_porzent(str + x + 1, args);
            x += pass;
        } else
            my_putchar(str[x]);
    }
    va_end(args);
    return 0;
}

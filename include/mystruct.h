/*
** EPITECH PROJECT, 2025
** struct
** File description:
** myh
*/

#ifndef MYSTRUCT_H
    #define MYSTRUCT_H
    #include <unistd.h>
    #include <stdarg.h>

typedef struct no_multiple_if {
    char *c;
    void (*f)(va_list);
} simplef_t;

void my_char(va_list args);
void my_str(va_list args);
void my_int(va_list args);
void coding_style(va_list args);
void my_octal(va_list args);
void my_unint(va_list args);
int my_unnumber(unsigned int nb);
void my_hex(va_list args);
void my_majhex(va_list args);
void my_h(va_list args);
void my_lint(va_list args);
void my_lunint(va_list args);
void my_loctal(va_list args);
void my_lhex(va_list args);
void my_luphex(va_list args);
void my_long_c(va_list args);
void my_long_s(va_list args);
void my_long_n(va_list args);
void my_space(va_list args);

#endif

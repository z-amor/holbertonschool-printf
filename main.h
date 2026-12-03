#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <unistd.h>

/**
 * struct specifiers - maps a format character to its handler.
 * @c: format character handled by this entry.
 * @funct: function that prints the matching argument.
 */

typedef struct specifiers
{
char c;
int (*funct)(va_list *);
} specifiers_t;

int _printf(const char *format, ...);
int _putchar(char c);
int print_char(va_list *args);
int print_string(va_list *args);
int print_number(unsigned int n);
int print_int(va_list *args);
int print_percent(va_list *args);
int (*get_function(char c))(va_list *);

#endif

#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: The format string
 *
 * Return: The number of characters printed
 */
int _printf(const char *format, ...)
{
int i;
int count = 0;
if (format == NULL)
return (-1);
for (i = 0; format[i] != '\0'; i++)
{
_putchar(format[i]);
count++;
}
return (count);
}

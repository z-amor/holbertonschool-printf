#include "main.h"
/**
 * _printf - produces output according to a format
 * @format: The format string
 *
 * Return: The number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
va_list args;
int i;
int count = 0;
if (format == NULL)
return (-1);
va_start(args, format);
for (i = 0; format[i] != '\0'; i++)
{
if (_putchar(format[i]) != 1)
{
va_end(args);
return (-1);
}
count++;
}
va_end(args);
return (count);
}

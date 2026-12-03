#include "main.h"
/**
 * print_string - prints a string
 * @args: Pointer to the variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int print_string(va_list *args)
{
char *str;
int i = 0;
int count = 0;
str = va_arg(*args, char *);
if (str == NULL)
str = "(null)";
while (str[i] != '\0')
{
if (_putchar(str[i]) != 1)
return (-1);
count++;
i++;
}
return (count);
}

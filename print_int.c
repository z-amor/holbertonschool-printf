#include "main.h"
/**
 * print_number - prints an unsigned integer digit by digit
 * @n: unsigned integer to print
 *
 * Return: number of characters printed, or -1 on error
 */
int print_number(unsigned int n)
{
int count = 0;
int sub;
/* Print higher digits first via recursion */
if (n / 10 > 0)
{
sub = print_number(n / 10);
if (sub < 0)
return (-1);
count += sub;
}
if (_putchar((n % 10) + '0') != 1)
return (-1);
count++;
return (count);
}

/**
 * print_int - prints a signed integer
 * @args: pointer to the variadic argument list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_int(va_list *args)
{
int n;
unsigned int num;
int count = 0;
int digits;
n = va_arg(*args, int);
if (n < 0)
{
if (_putchar('-') != 1)
return (-1);
count++;
/* Avoid signed overflow INT_MIN */
num = (unsigned int)(-(n + 1)) + 1;
}
else
num = (unsigned int)n;
digits = print_number(num);
if (digits < 0)
return (-1);
count += digits;
return (count);
}

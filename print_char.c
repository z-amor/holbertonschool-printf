#include "main.h"
/**
 * print_char - prints a character
 * @args: Pointer to the variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int print_char(va_list *args)
{
int character;
/* Variadic arguments promote char to int */
character = va_arg(*args, int);
return (_putchar(character));
}

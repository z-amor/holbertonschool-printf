#include "main.h"

/**
 * print_percent - prints a percentage symbol
 * @args: Pointer to the variadic argument list
 *
 * Return: Number of characters printed, or -1 on error
 */
int print_percent(va_list *args)
{
	(void)args;
	return (_putchar('%'));
}

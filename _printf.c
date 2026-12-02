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
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			/* Match format[i + 1] via specifiers_t array, call handler(&args),
			 * add returned count (or handle -1), and advance i by 1 (+1 in loop = +2)
			 */
			i++;
		}
		else
		{
			if (_putchar(format[i]) != 1)
			{
				va_end(args);
				return (-1);
			}
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

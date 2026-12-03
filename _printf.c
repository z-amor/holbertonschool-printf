#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: The format string
 *
 * Return: Number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count = 0, result;
	int (*funct)(va_list *);

	if (format == NULL)
		return (-1);

	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			funct = get_function(format[i + 1]);
			if (funct != NULL)
			{
				result = funct(&args);
				i++;
			}
			else
				result = _putchar(format[i]);
		}
		else
			result = _putchar(format[i]);

		if (result < 0)
		{
			va_end(args);
			return (-1);
		}
		count += result;
	}
	va_end(args);
	return (count);
}

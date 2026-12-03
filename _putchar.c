#include "main.h"
/**
 * _putchar - writes the character c to stdout
 * @c: The character to print
 *
 * Return: On success 1
 */
int _putchar(char c)
{
/* Write a single byte directly to standard output */
return (write(1, &c, 1));
}

#include "main.h"
/**
 * dispatcher - finds the function matching a format specifier
 * @c: Format specifier to search for
 *
 * Return: Matching function pointer, or NULL if not found
 */
int (*dispatcher(char c))(va_list *)
{
/* Lookup table ended by a null sentinel */
specifiers_t specifiers[] = {
{'c', print_char},
{'s', print_string},
{'d', print_int},
{'i', print_int},
{'%', print_percent},
{'\0', NULL}
};
int i;
for (i = 0; specifiers[i].c != '\0'; i++)
{
if (specifiers[i].c == c)
return (specifiers[i].funct);
}
return (NULL);
}

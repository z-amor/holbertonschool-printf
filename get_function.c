#include "main.h"
/**
 * get_function - finds the function matching a format specifier
 * @c: Format specifier to search for
 *
 * Return: Matching function pointer, or NULL if not found
 */
int (*get_function(char c))(va_list *)
{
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

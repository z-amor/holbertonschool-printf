include "main.h"

/**/
int print_char(va_list *args)
{
va_arg(*args, int);
int character;
character = va_arg(*args, int);
return (_putchar(character));
}

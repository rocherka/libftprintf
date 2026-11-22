#include "ft_printf.h"

int	ft_form_spec(char id, va_list arg)
{
	if (id == 'c')
		return (ft_printchar(va_arg(arg, int)));
	else if (id == 's')
		return (ft_printstr(va_arg(arg, char *)));
	else if (id == 'i' || id == 'd')
		return (ft_printnbr(va_arg(arg, int)));
	else if (id == 'u')
		return (ft_printnbr(va_arg(arg, unsigned int)));
	else if (id == 'p')
		return (ft_printaddr(va_arg(arg, void *)));
	else if (id == 'x' || id == 'X')
		return (ft_printnbrhex(va_arg(arg, unsigned int), id));
	else if (id == '%')
		return (ft_printchar('%'));
	return (-2);
}
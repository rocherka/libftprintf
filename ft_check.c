#include "ft_printf.h"

int		ft_check(char id,va_list args)
{
	int i;

	i = 0;
	if (id == 'c')
		i = ft_printchar(va_arg(args,int));
	else if (id == 'd' || id == 'i')
		i = ft_printnbrbase(va_arg(args, int), "0123456789", 10);
	else if (id == 's')
		i = ft_printstr(va_arg(args,char *));
	else if (id == '%')
		i = write (1, "%", 1);
	else if (id == 'p')
	{
		write(1, "0x", 2);
		i = ft_printnbrbase(va_arg(args,long), "0123456789abcdef", 16) + 2;
	}
    else if (id == 'x')
	{
        i = ft_printnbrbase(va_arg(args,int), "0123456789abcdef", 16);
	}
    else if (id == 'X')
        i = ft_printnbrbase(va_arg(args,int), "0123456789ABCDEF", 16);
	else if (id == 'u')
	{
		i = ft_printunbr(va_arg(args,int));
	}
	return (i);
}
#include "libftprintf.h"

int		ft_check(char id,va_list args)
{
	int i;

	i = 0;
	if (id == 'c')
		i = ft_printchar(va_arg(args,int));
	else if (id == 'd' || id == 'i' || id == 'u')
		i = ft_printnbr(va_arg(args, int));
	else if (id == 's')
		i = ft_printstr(va_arg(args,char *));
	else if (id == '%')
		i = write (1, "%", 1);
	else if (id == 'p')
	{
		write(1, "0x", 2);
		ft_printlhex(va_arg(args,long));
		i = 14;
	}
    else if (id == 'x')
        i = ft_printlhex(va_arg(args,long));
    else if (id == 'X')
        i = ft_printuhex(va_arg(args,long));
	return (i);
}
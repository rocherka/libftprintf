#include "ft_printf.h"

int		ft_get_count(int count, char c)
{
	if (count == -1)
		return (-1);
	else if (count == 0)
	{
		write (1, "%", 1);
		write (1, &c, 1);
		return (2);
	}
}

int		ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int fcount;
	int count;

	fcount = 0;
	va_start(args,format);
	i = 0;
	while (format[i])
	{
		count = 0;
		if (format[i] == '%')
		{
			count = ft_check(format[++i], args);
		}
		else
			count = ft_printchar(format[i]);
		fcount += ft_get_count(count,format[i]);
		
		i++;
	}
	return (fcount);
}
#include "ft_printf.h"

int		ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int j;

	j = 0;
	va_start(args,format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			j += ft_check(format[++i], args);
			// if (j < 0)
			// 	return (j);
		}
		else
			j += ft_printchar(format[i]);
		i++;
	}
	return (j);
}
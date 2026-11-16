#include "libftprintf.h"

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
			j = j + ft_check(format[i + 1], args);
			if (j < 0)
				return (j);
			i++;
		}
		else
			j = j + ft_printchar(format[i]);
		i++;
	}
	return (j);
}
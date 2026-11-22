#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
	va_list arg;
	int rv = 0;
	int len = 0;
	int i = 0;
	
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			rv = ft_form_spec(format[++i], arg);
			if (rv == -2)
			{
				len += ft_printchar('%');
				len += ft_printchar(format[i]);
			}
			else if (rv == -1)
				return (-1);
			len += rv;
		}
		else
		{
			rv = ft_printchar(format[i]);
			if (rv == -1)
				return (-1);
			len += rv;
		}
		i++;
	}
	return (len);
}
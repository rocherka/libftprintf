#include "ft_printf.h"

int		ft_printnbrbase(long n, char *s, int base)
{
	int len;

	len = 0;
	if (n < 0)
	{
		len += ft_printchar('-');
		n = -n;
	}
	if (n >= base)
		len += ft_printnbrbase(n / base, s, base);
	len += ft_printchar(s[n % base]);
	return (len);
}
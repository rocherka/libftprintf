#include "libftprintf.h"

int		ft_printnbr(long n)
{
	if (n < 0)
	{
		ft_printchar('-');
		n = -n;
	}
	if (n > 9)
		ft_printnbr(n / (long)10);
	return (ft_printchar((n % (long)10) + (long)48));
}
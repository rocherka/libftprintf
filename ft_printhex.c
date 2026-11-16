#include "libftprintf.h"

int		ft_printlhex(long nbr)
{
	int i;
	char *s = "0123456789abcdef";

	i = 0;
	if (nbr > 16)
		i = i + ft_printlhex(nbr / 16);
	i += ft_printchar(s[nbr % 16]);
	return (i);
}

int ft_printuhex(long nbr)
{
	int i;
	char *s = "0123456789ABCDEF";

	i = 0;
	if (nbr > 16)
		i = i + ft_printuhex(nbr / 16);
	i = i + ft_printchar(s[nbr % 16]);
	return (i);
}
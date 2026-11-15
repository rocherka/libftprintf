#include "libftprintf.h"

int		ft_printlhex(long nbr)
{
	int i;
	char *s = "0123456789abcdef";

	if (nbr > 9)
		ft_printlhex(nbr / 16);
	ft_printchar(s[nbr % 16]);
}

int ft_printuhex(long nbr)
{
	int i;
	char *s = "0123456789ABCDEF";

	if (nbr > 9)
		ft_printuhex(nbr / 16);
	ft_printuchar(s[nbr % 16]);
}
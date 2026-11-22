#include "ft_printf.h"

int	ft_printaddr(void *ptr)
{
	int		rv;
	int		len;

	rv = 0;
	len = 0;
	if (!ptr)
	{
		rv = ft_printstr("(nil)");
		if (rv == -1)
			return (-1);
		len += rv;
		return (len);
	}
	rv = ft_printstr("0x");
	if (rv == -1)
		return (-1);
	len += rv;
	rv = ft_printnbrhex((unsigned long)ptr, 'x');
	if (rv == -1)
		return (-1);
	len += rv;
	return (len);
}

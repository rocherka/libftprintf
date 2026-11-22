#include "ft_printf.h"

int	ft_printstr(char *s)
{
	int i;

	i = 0;
	if (!s)
	{
		i = ft_printstr("(null)");
		if (i == -1)
			return -1;
		return (i);
	}
	while (s[i])
	{
		if (ft_printchar(s[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}

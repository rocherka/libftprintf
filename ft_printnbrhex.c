/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbrhex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:53 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/22 13:48:54 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printnbrhex(unsigned long nbr, char id)
{
	int		rv;
	int		len;
	char	*base;

	rv = 0;
	len = 0;
	if (id == 'x')
		base = "0123456789abcdef";
	else if (id == 'X')
		base = "0123456789ABCDEF";
	if (nbr > 15)
	{
		rv = ft_printnbrhex(nbr / 16, id);
		if (rv == -1)
			return (-1);
		len += rv;
	}
	rv = ft_printchar(base[nbr % 16]);
	if (rv == -1)
		return (-1);
	len += rv;
	return (len);
}

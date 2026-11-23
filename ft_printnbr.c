/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:50 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/22 13:48:51 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printnbr(long nbr)
{
	int		rv;
	int		len;

	rv = 0;
	len = 0;
	if (nbr < 0)
	{
		rv = ft_printchar('-');
		if (rv == -1)
			return (-1);
		len += rv;
		nbr = -nbr;
	}
	if (nbr > 9)
	{
		rv = ft_printnbr(nbr / 10);
		if (rv == -1)
			return (-1);
		len += rv;
	}
	rv = ft_printchar((nbr % 10) + '0');
	if (rv == -1)
		return (-1);
	len += rv;
	return (len);
}

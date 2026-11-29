/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printaddr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:27 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/26 22:24:43 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

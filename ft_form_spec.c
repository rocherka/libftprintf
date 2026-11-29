/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_form_spec.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:03 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/27 07:50:55 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_form_spec(char id, va_list *arg)
{
	if (id == 'c')
		return (ft_printchar(va_arg(*arg, int)));
	else if (id == 's')
		return (ft_printstr(va_arg(*arg, char *)));
	else if (id == 'i' || id == 'd')
		return (ft_printnbr(va_arg(*arg, int)));
	else if (id == 'u')
		return (ft_printnbr(va_arg(*arg, unsigned int)));
	else if (id == 'p')
		return (ft_printaddr(va_arg(*arg, void *)));
	else if (id == 'x' || id == 'X')
		return (ft_printnbrhex(va_arg(*arg, unsigned int), id));
	else if (id == '%')
		return (ft_printchar('%'));
	return (-1);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:41 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/26 18:37:19 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check(va_list arg, const char *format)
{
	int			rv;
	int			len;

	rv = 0;
	len = 0;
	while (*format)
	{
		if (*format == '%')
			rv = ft_form_spec(*(++format), arg);
		else
			rv = ft_printchar(*format);
		if (rv == -1)
		{
			va_end(arg);
			return (-1);
		}
		len += rv;
		format++;
	}
	va_end(arg);
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list		arg;
	int			rv;

	rv = 0;
	va_start(arg, format);
	if (format)
	{
		rv = ft_check(arg, format);
		return (rv);
	}
	return (-1);
}

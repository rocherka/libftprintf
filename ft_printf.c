/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:41 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/22 19:47:24 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_handle_format(char c, va_list arg)
{
	int	rv;

	rv = ft_form_spec(c, arg);
	if (rv == -2)
	{
		if (ft_printchar('%') == -1 || ft_printchar(c) == -1)
			return (-1);
		return (2);
	}
	return (rv);
}

int	ft_printf(const char *format, ...)
{
	int			rv;
	int			len;
	va_list		arg;

	rv = 0;
	len = 0;
	va_start(arg, format);
	while (*format)
	{
		if (*format == '%')
			rv = ft_handle_format(*(++format), arg);
		else
			rv = ft_printchar(*format);
		if (rv < 0)
			return (-1);
		len += rv;
		format++;
	}
	va_end(arg);
	return (len);
}

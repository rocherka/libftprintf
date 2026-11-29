/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:48:45 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/26 22:53:41 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);

int	ft_form_spec(char id, va_list *arg);

int	ft_printchar(char c);
int	ft_printstr(char *s);
int	ft_printnbr(long nbr);
int	ft_printaddr(void *ptr);
int	ft_printnbrhex(unsigned long nbr, char id);

#endif
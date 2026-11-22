#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>

int ft_printf(const char *format, ...);

int	ft_form_spec(char id, va_list arg);

int	ft_printchar(char c);
int	ft_printstr(char *s);
int	ft_printnbr(long nbr);
int	ft_printaddr(void *ptr);
int	ft_printnbrhex(unsigned long nbr, char id);

#endif
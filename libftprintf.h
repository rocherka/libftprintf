#ifndef LIBFTPRINTF_H
#define LIBFTPRINTF_H

#include <stdarg.h>
#include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_check(char id,va_list args);
int		ft_count(long n);
int		ft_printchar(char c);
int		ft_printlhex(long nbr);
int		ft_printuhex(long nbr);
int		ft_printnbr(long n);
int		ft_printstr(char *s);


#endif
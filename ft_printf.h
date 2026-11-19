#ifndef FTPRINTF_H
#define FTPRINTF_H

#include <stdarg.h>
#include <unistd.h>

int		ft_printf(const char *format, ...);

int		ft_check(char id,va_list args);
int		ft_printchar(char c);
int     ft_count(long n, int base);
int		ft_printnbrbase(long n, char *s, int base);
int		ft_printstr(char *s);
int		ft_printunbr(unsigned int n);

#endif
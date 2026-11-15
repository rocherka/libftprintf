#include "libftprintf.h"

int     ft_count(long n)
{
        if (n < 0)
        {
                if (n > -10)
                        return (1);
                return (ft_count(n / -10) + ft_count(n % -10));
        }
        if (n < 10)
                return (1);
        return (ft_count(n / 10) + ft_count(n % 10));
}
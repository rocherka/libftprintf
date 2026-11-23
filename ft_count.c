#include "ft_printf.h"

int     ft_count(long n, int base)
{
        if (n < 0)
        {
                if (n > -base)
                        return (1);
                return (ft_count((n / -base), base) + ft_count((n % -base), base));
        }
        if (n < base)
                return (1);
        return (ft_count((n / base), base) + ft_count((n % base), base));
}
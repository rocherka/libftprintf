#include "libftprintf.h"
#include <stdio.h>
int main()
{

	int x = 15;
	int n = printf("%X%x%s%d%i%%%c%u", x,x,"x",x,x,'x',x);
	printf("\n%d\n", n);
	int i = ft_printf("%X%x%s%d%i%%%c%u", x,x,"x",x,x,'x',x);
	printf("\n%d\n", i);
}
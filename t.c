#include "ft_printf.h"
#include <stdio.h>

// metadata is the data that is inside the valist to navigate through the args. offsets!!!
// recursion returns -1 when the stack is full.

int main()
{
	int i = 5;
	int x = ft_printf("%p", &i);
	ft_printf("%p", &i);
	printf("\n%d\n", x);
}
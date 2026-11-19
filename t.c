#include "ft_printf.h"
#include <stdio.h>

// metadata is the data that is inside the valist to navigate through the args. offsets!!!
// recursion returns -1 when the stack is full.
// (hande int max)str len should be size_t cuz it could be long but check what does the write take(also what does printf return "int")
// check why printf("\n %ld\n", va_arg(args,long)) while the arg is 15(int) retreived as a long gives an invalide number
// ABI interface, Calling convention (caller, callee)[to understand why ... doesnt work by itself at a function]
// print"hello %" prints hello (returns -1), and "%k" prints "%k"
int main()
{
	int i = 5;
	int x = ft_printf("%p || %c || %d || %i || %s || %% || %x || %X || %u || %u\n", &i, 'x', i, i, "test", 15, 15, 5,-5);
	int y =    printf("%p || %c || %d || %i || %s || %% || %x || %X || %u || %u\n", &i, 'x', i, i, "test", 15, 15,5,-5);
	printf("mine:%d", x);
	printf("\nOG: %d\n", y);
}

// int main()
// {
// 	int i = 5;
// 	int x = ft_printf("%x || %X\n", 15, 15);
// 	int y =    printf("%x || %X\n",15, 15);
// 	printf("mine:%d", x);
// 	printf("\nOG: %d\n", y);
// }

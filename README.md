
*This project has been created as part of the 42 curriculum by rocherka.*

# Description

The `ft_print` project aims to recreate the behavior of the standard C `printf` function.

The goal is to develop a custom function called `ft_printf()` that handles different format specifiers and displays formatted data on the standard output while implimenting variadic arguments.

This project provides a deeper understanding of:

The function supports the following conversions:

### Supported Specifiers

`%c` Prints a single character.

`%s` Prints a string.

`%p` Prints an address in hexadecimal format.

`%d` and `%i` prints an intiger.

`%u` Prints an unsigned decimal number.

`%x` Prints a number in lowercase hexadecimal.

`%X` Prints a number in uppercase hexadecimal.

`%%` Prints a percent sign.


# Instructions

To compile the library, run:

    make

This generates the `libftprintf.a` static library.

Available commands:

    make        # Compile the project
    make clean  # Remove object files
    make fclean # Remove object files and the library
    make re     # Recompile everything


To use the library, include the header file in your C source file:

    #include "ft_printf.h"


Compile your executable program with the generated library:

    cc your_program.c libftprintf.a -o program

Run the executable:

    ./program

### Chosen Algorithm

This implementation of `ft_printf()` uses an **unbuffered output approach**. Characters are written directly to standard output using `write()`, without storing them in an intermediate buffer.

- **Return value:** If an error occurs during execution or output, the function returns `-1`. Otherwise, it returns the total number of characters printed.
- **Unsupported format specifiers:** Passing an unsupported format specifier, such as `%k`, causes `ft_printf()` to return `-1`.
- **Incomplete format specifiers:** A trailing `%` without a valid conversion specifier causes the function to return `-1`, since the format string cannot be fully processed. To print a literal `%`, use `%%`, for example:
  `ft_printf("This test is 100%% valid");`


# Resources

    # https://man7.org/linux/man-pages/man3/printf.3.html

    # https://en.cppreference.com/w/c/variadic.html

    # https://www.gnu.org/software/libc/manual/html_node/Formatted-Output.html

    # https://www.geeksforgeeks.org/
    
    # The Linux Manual

These resources served as the foundation for developing this library and ensuring its functions follow the expected standards and behavior.

AI was used as a learning and research tool to gain a deeper understanding of C concepts, clarify function behavior and explore implementation approaches.
*This project has been created as part of the 42 curriculum by yasaber*

#								ft_printf-1337 School Project

# Description :
ft_printf is a core project at 1337 Coding School. The objective is to recode the standard C library's `printf` function from scratch, mastering variadic functions (stdarg.h), formatting logic, and modular design, and bundling the implementation into a static library (libftprintf.a) to handle formatted output in future low-level projects.

#	Instructions :
Clone the repository and compile the library using the Makefile:
```bash
# Compile ft_printf functions and produce libftprintf.a
make

# Clean object files (.o)
make clean

# Clean object files (.o) and the compiled library (libftprintf.a)
make fclean

# Rebuild the library from scratch
make re
```
Which will result in creating a libftprintf.a lib that you can use later.
+ Execution :
Create a test file (e.g., main.c) calling ft_printf:
```#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! Pointer: %p | Hex: %x\n", "1337", &count, 255);
    ft_printf("Total characters printed: %d\n", count);
    return (0);
}
```
Compile your program by linking libftprintf.a, then run the resulting binary:
``cc -Wall -Wextra -Werror main.c libftprintf.a -o test_printf ./test_printf``

#	Resources :
- **The official ft_printf project subject provided by 42**.
- **ISO/IEC 9899:2017 (C17 Standard)** — Official C language specification (specifically Section 7.16 for `<stdarg.h>` variadic arguments).
- **GNU C Library Manual**.

#	AI Usage :
AI tools were used as a supplementary learning resource during the development and documentation of this project.


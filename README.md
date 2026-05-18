*This project has been created as part of the 42 curriculum by jpolania.*

## Description

`ft_printf` is a 42 project whose goal is to recode the standard C library function `printf()`. The project aims to deepen understanding of variadic functions in C (via `<stdarg.h>`), string and number formatting, memory management, and the creation of a static library using `ar`.

The result is a static library `libftprintf.a` exposing the function:

```c
int ft_printf(const char *format, ...);
```

It mimics the behaviour of the original `printf()` (without buffer management) and supports the following conversions:

| Conversion | Description                                         |
|------------|-----------------------------------------------------|
| `%c`       | Prints a single character                           |
| `%s`       | Prints a string                                     |
| `%p`       | Prints a `void *` pointer in hexadecimal format     |
| `%d`       | Prints a signed decimal (base 10) integer           |
| `%i`       | Prints a signed integer in base 10                  |
| `%u`       | Prints an unsigned decimal (base 10) integer        |
| `%x`       | Prints a number in lowercase hexadecimal (base 16)  |
| `%X`       | Prints a number in uppercase hexadecimal (base 16)  |
| `%%`       | Prints a literal percent sign                       |

The function returns the total number of characters printed, just like the original `printf()`.

---

## Instructions

### Compilation

At the root of the repository, run:

```bash
make
```

This will produce the static library `libftprintf.a` at the root of the project.

Available Makefile rules:

| Rule     | Description                                            |
|----------|--------------------------------------------------------|
| `all`    | Compiles the library (default rule)                    |
| `clean`  | Removes object files                                   |
| `fclean` | Removes object files and the `libftprintf.a` library   |
| `re`     | Runs `fclean` then `all`                               |

The library is compiled with the flags `-Wall -Wextra -Werror` using `cc`.

### Usage

Include the header in your source file and link against the library when compiling:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! You are number %d.\n", "world", 42);
    return (0);
}
```

Compile your program with:

```bash
cc main.c -L. -lftprintf -o my_program
```

Then run it:

```bash
./my_program
```

## Resources

Classic references used while working on this project:

- The `man` pages: `man 3 printf`, `man 3 stdarg`, `man 2 write`, `man 3 va_arg`.
- The C standard library documentation for `<stdarg.h>` and the variadic macros `va_start`, `va_arg`, `va_copy`, `va_end`.
- The 42 *Norm* document, to ensure the code stays compliant.
- Peer discussions on campus about edge cases (e.g. `INT_MIN`, the `NULL` pointer for `%s` and `%p`, the value `0` for `%p` and `%x`).
- Community testers used to validate behaviour against the original `printf` (e.g. `printftester`, `Tripouille/printfTester`).

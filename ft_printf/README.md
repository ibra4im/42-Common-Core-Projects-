*This project has been created as part of the 42 curriculum by brancari.*

# ft_printf

A custom re-implementation of the C standard library `printf` function, compiled as a static library (`libftprintf.a`) in compliance with the 42 Norm.

## Description

The goal of **ft_printf** is to recreate core formatted output behavior using variadic arguments (`<stdarg.h>`) and the `write` system call. Through this project, you gain a practical understanding of how variadic functions step through unnamed arguments across calling conventions, how format strings are parsed, and how a clean C library is structured across multiple translation units.

The library exposes a single public entry point:

```c
int ft_printf(const char *format, ...);
```

### Supported Conversions

| Specifier | Output |
|---|---|
| `%c` | Single character |
| `%s` | Null-terminated string (`(null)` when pointer is `NULL`) |
| `%p` | Pointer address in hexadecimal with `0x` prefix (`(nil)` when `NULL`) |
| `%d`, `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned integer in lowercase hexadecimal |
| `%X` | Unsigned integer in uppercase hexadecimal |
| `%%` | Literal `%` character |

Only mandatory conversions are supported (no flags, field width, precision, or length modifiers).

### Key Behavior & Project Structure

- Returns the total number of characters written, or `-1` if a `write` call fails or an invalid specifier is encountered.
- A trailing lone `%` at the end of `format` is written as a literal character.
- `ft_printf.h` — header guard and function prototypes.
- `ft_printf.c` — main format-string loop and specifier dispatch (`format_spicifier`).
- `ft_printf_helper.c`, `ft_printf_helper2.c` — character, string, number, hexadecimal, and pointer output helpers.
- `Makefile` — builds and cleans `libftprintf.a`.

## Instructions

### Prerequisites

- C compiler (`cc`), `make`, and `ar`
- Linux environment
- Compiled with `-Wall -Wextra -Werror`

### Compilation

```bash
make          # builds libftprintf.a
make clean    # removes object files (.o)
make fclean   # removes object files and libftprintf.a
make re       # runs fclean followed by make
```

### Usage Example

```c
#include "ft_printf.h"

int	main(void)
{
	int	len;

	len = ft_printf("Hello %s! Val: %d (0x%x) %c %%\n", "42", 100, 100, '!');
	ft_printf("Characters printed: %d\n", len);
	return (0);
}
```

Compile and run against the static library:

```bash
make
cc -Wall -Wextra -Werror main.c libftprintf.a -o main
./main
```

## Algorithm and data structure
 
### Overview
 
`ft_printf` reads the format string **once, from left to right**. Normal characters are written as they are. When a
`%` followed by a conversion letter is found, the letter selects the type of the next argument, which is read from the
argument list and printed.
 
```text
ft_printf(format, ...):
    va_start(args, format)
    i = 0 ; count = 0
    while format[i]:
        if format[i] == '%' and format[i + 1] exists:
            i = i + 1
            ret = dispatch(format[i], args)    // reads ONE argument and prints it
        else:
            ret = putchar(format[i])
        if ret == -1:
            va_end(args) ; return -1
        count = count + ret
        i = i + 1
    va_end(args)
    return count
```
 
Two different numbers are kept apart: `i` is the **position in the format string** and `count` is the **number of
characters printed**. They are unrelated (for example `%d` with `100` moves `i` by 2 but adds 3 to `count`).
 
The dispatcher reads the argument with the type that the conversion promises, then calls the matching helper:
 
| Conversion | `va_arg` type | Printed by |
|---|---|---|
| `%c` | `int` | `ft_putchar` |
| `%s` | `char *` | `ft_putstr` |
| `%p` | `void *` | `putptr` |
| `%d`, `%i` | `int` | `ft_putnbr` |
| `%u` | `unsigned int` | `ft_putuns` |
| `%x`, `%X` | `unsigned int` | `ptr_hex` |
| `%%` | none | `ft_putchar` |
### Data Structures & Type Choices

- **Data Structures & Type Choices
va_list: Sequential cursor (va_start -> va_arg -> va_end) tracking register offsets and stack arguments in a single pass (no va_copy needed).**

- **Safe Types: %c reads promoted int (cast to char); %d/%i widen int to long to safely negate INT_MIN; %p casts void * to unsigned long to preserve 64-bit addresses.**

## Resources

### References

- [`man 3 printf`](https://man7.org/linux/man-pages/man3/printf.3.html) — standard formatted output behavior and return values
- [`man 3 stdarg`](https://man7.org/linux/man-pages/man3/stdarg.3.html) — `va_list`, `va_start`, `va_arg`, `va_copy`, and `va_end`
- [`man 2 write`](https://man7.org/linux/man-pages/man2/write.2.html) — file descriptor write behavior and error reporting
- 42 Norm documentation — coding style and function/file constraints

### Use of AI

- Explain the theory concepts


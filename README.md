# holbertonschool-printf

## Description

A custom implementation of the C standard library function `printf`, written as the Holberton School printf integration project.

`_printf` produces output according to a format string and writes it to the standard output using `write`. It returns the number of characters printed (excluding the null byte), or `-1` on error (for example, when `format` is `NULL` or ends with a lone `%`).

## Prototype

```c
int _printf(const char *format, ...);
```

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

Test files containing a `main` function live in the `tests/` folder, so they are not compiled with the library.

## Supported conversion specifiers

| Specifier | Output | Example | Result |
|-----------|--------|---------|--------|
| `%c` | A single character | `_printf("%c", 'H');` | `H` |
| `%s` | A string (`(null)` if NULL) | `_printf("%s", "Hi");` | `Hi` |
| `%%` | A literal percent sign | `_printf("%%");` | `%` |
| `%d` | A signed decimal integer | `_printf("%d", -762534);` | `-762534` |
| `%i` | A signed decimal integer | `_printf("%i", 98);` | `98` |

An unknown specifier is printed as is, for example `%K` prints `%K`.

## Files

| File | Description |
|------|-------------|
| `main.h` | Header with all prototypes |
| `_printf.c` | `_printf` and the specifier dispatcher `print_spec` |
| `_putchar.c` | Writes one character to stdout |
| `print_string.c` | Prints a string |
| `print_number.c` | Prints a signed integer in base 10 |
| `tests/main.c` | Test file comparing `_printf` with `printf` |

## Authors

- Milaf Alotaibi - [Milafabdullah](https://github.com/Milafabdullah)
- Mohammed Jumah Alanazi - [Mohammedjm3h](https://github.com/Mohammedjm3h)

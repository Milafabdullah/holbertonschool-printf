#include "main.h"

/**
 * print_spec - prints the argument for one specifier
 * @c: the character after the '%'
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_spec(char c, va_list *args)
{
	int n;

	if (c == 'c')
		return (_putchar(va_arg(*args, int)));
	if (c == 's')
		return (print_string(va_arg(*args, char *)));
	if (c == '%')
		return (_putchar('%'));
	if (c == 'd' || c == 'i')
		return (print_number(va_arg(*args, int)));

	n = _putchar('%');
	n += _putchar(c);
	return (n);
}

/**
 * _printf - prints output according to a format
 * @format: the format string
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
			count += _putchar(format[i]);
		else
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			count += print_spec(format[i + 1], &args);
			i++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

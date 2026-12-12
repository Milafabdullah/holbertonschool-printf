#include "main.h"

int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i + 1] == '\0')
	{
		va_end(args);
		return (-1);
	}
		if (format[i] != '%')
		{
			_putchar(format[i]);
			count++;
		}
		else
		{
			if (format[i + 1] == '%')
			{
				_putchar('%');
				count++;
				i++;
			}
			else if (format[i + 1] == 'c')
	{
		_putchar(va_arg(args, int));
		count++;
		i++;
	}
	else if (format[i + 1] == 's')
{
	count += print_string(va_arg(args, char *));
	i++;
}

		}
		i++;
	}

	va_end(args);
	return (count);
}

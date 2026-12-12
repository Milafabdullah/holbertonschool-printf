#include "main.h"

/**
 * print_number - prints a signed integer in base 10
 * @n: the integer to print
 *
 * Return: number of characters printed
 */
int print_number(int n)
{
	unsigned int num;
	unsigned int div = 1;
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
		num = (unsigned int)n;

	while (num / div >= 10)
		div *= 10;

	while (div > 0)
	{
		count += _putchar((num / div) % 10 + '0');
		div /= 10;
	}
	return (count);
}

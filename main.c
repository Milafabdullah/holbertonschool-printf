#include <stdio.h>
#include "main.h"

int main(void)
{
	int a, b;

	a = _printf("%c%c%c\n", 'a', 'b', 'c');
	b = printf("%c%c%c\n", 'a', 'b', 'c');
	printf("%d %d\n", a, b);

	a = _printf("%s and %s\n", "A", (char *)0);
	b = printf("%s and %s\n", "A", (char *)0);
	printf("%d %d\n", a, b);

	a = _printf("%%\n");
	b = printf("%%\n");
	printf("%d %d\n", a, b);

	a = _printf("%!\n");
	b = printf("%!\n");
	printf("%d %d\n", a, b);

	a = _printf("%K\n");
	b = printf("%K\n");
	printf("%d %d\n", a, b);

	a = _printf("%c", '\0');
	b = printf("%c", '\0');
	printf("\n%d %d\n", a, b);

	a = _printf("%");
	printf("%d\n", a);

	a = _printf(NULL);
	printf("%d\n", a);
	return (0);
}

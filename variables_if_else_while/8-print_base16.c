#include <stdio.h>
/**
* main - prints all base 16 numbers in lowercase followed by a new line
* Return: Always 0 (Success)
*/
int main(void)
{
	int n = 0;
	char c = 'a';

	while (n < 10)
	{
		putchar(n + '0');
		n++;
	}
	while (c <= 'f')
	{
		putchar(c);
		c++;
	}
	putchar('\n');

	return (0);
}

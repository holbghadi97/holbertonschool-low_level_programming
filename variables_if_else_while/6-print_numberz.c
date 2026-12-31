#include <stdio.h>
/**
* main - prints single digit numbers of base 10 using putchar and int
* Return: Always 0 (Success)
*/
int main(void)
{
	int n = 0;

	while (n < 10)
	{
		putchar(n + '0');
		n++;
	}
	putchar('\n');

	return (0);
}

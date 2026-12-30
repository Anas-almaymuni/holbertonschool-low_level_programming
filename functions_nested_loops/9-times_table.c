#include "main.h"

/**
 * times_table - prints the 9 times table, starting with 0
 */
void times_table(void)
{
	int row;
	int col;
	int n;

	row = 0;
	while (row < 10)
	{
		_putchar('0');
		col = 1;
		while (col < 10)
		{
			n = row * col;
			_putchar(',');
			_putchar(' ');
			if (n < 10)
				_putchar(' ');
			else
				_putchar(n / 10 + '0');
			_putchar(n % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}

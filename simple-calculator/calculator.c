#include <stdio.h>

void menu(void)
{
	printf("Simple Calculator\n");
	printf("1) Add\n");
	printf("2) Subtract\n");
	printf("3) Multiply\n");
	printf("4) Divide\n");
	printf("0) Quit\n");
	printf("Choice: ");
}

/* throws away what is left of a bad line */
int skip_line(void)
{
	int c = getchar();

	while (c != '\n' && c != EOF)
		c = getchar();
	return (c);
}

/* reads A or B, decimals are allowed */
double read_side(char side)
{
	double num = 0;

	printf("%c: ", side);
	while (scanf("%lf", &num) != 1)
	{
		printf("Invalid number\n");
		if (skip_line() == EOF)
			return (0);
		printf("%c: ", side);
	}
	return (num);
}

int main(void)
{
	int choice, got;
	double a, b, total = 0;

	while (1)
	{
		menu();
		got = scanf("%d", &choice);

		if (got == EOF || (got == 1 && choice == 0))
			break;

		if (got != 1 || choice < 0 || choice > 4)
		{
			if (got != 1)
				skip_line();
			printf("Invalid choice\n");
			continue;
		}

		a = read_side('A');
		b = read_side('B');

		switch (choice)
		{
		case 1:
			total = a + b;
			break;
		case 2:
			total = a - b;
			break;
		case 3:
			total = a * b;
			break;
		case 4:
			/* nothing can be split into 0 parts */
			if (b == 0)
			{
				printf("Error: division by zero\n");
				continue;
			}
			total = a / b;
			break;
		}

		/* + 0 turns -0 into 0 */
		printf("Result: %.10g\n", total + 0);
	}

	printf("Bye!\n");
	return (0);
}

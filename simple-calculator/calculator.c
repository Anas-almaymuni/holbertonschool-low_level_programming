#include <stdio.h>

/* print the menu */
void show_menu(void)
{
	printf("Simple Calculator\n");
	printf("1) Add\n");
	printf("2) Subtract\n");
	printf("3) Multiply\n");
	printf("4) Divide\n");
	printf("0) Quit\n");
}

/* ask the user for one number and return it */
int get_num(char letter)
{
	int num = 0;

	printf("%c: ", letter);
	scanf("%d", &num);
	return (num);
}

int main(void)
{
	int pick;
	int a, b;

	while (1)
	{
		show_menu();
		printf("Choice: ");
		scanf("%d", &pick);

		if (pick == 0)
		{
			printf("Bye!\n");
			break;
		}
		else if (pick < 0 || pick > 4)
		{
			printf("Invalid choice\n");
		}
		else if (pick <= 3)
		{
			a = get_num('A');
			b = get_num('B');

			if (pick == 1)
				printf("Result: %d\n", a + b);
			else if (pick == 2)
				printf("Result: %d\n", a - b);
			else
				printf("Result: %d\n", a * b);
		}
	}

	return 0;
}

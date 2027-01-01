#include <stdio.h>

void show_menu(void)
{
	printf("Simple Calculator\n");
	printf("1) Add\n");
	printf("2) Subtract\n");
	printf("3) Multiply\n");
	printf("4) Divide\n");
	printf("0) Quit\n");
}

int ask(char name)
{
	int num = 0;

	printf("%c: ", name);
	scanf("%d", &num);
	return (num);
}

int main(void)
{
	int opt;
	int a, b;

	while (1)
	{
		show_menu();
		printf("Choice: ");
		scanf("%d", &opt);

		if (opt == 0)
		{
			printf("Bye!\n");
			break;
		}
		else if (opt < 0 || opt > 4)
		{
			printf("Invalid choice\n");
		}
		else if (opt == 1)
		{
			a = ask('A');
			b = ask('B');
			printf("Result: %d\n", a + b);
		}
	}

	return 0;
}

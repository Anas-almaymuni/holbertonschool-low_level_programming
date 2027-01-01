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

int main(void)
{
	int opt;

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
	}

	return 0;
}

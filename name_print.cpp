#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperStr(char *s)
{
	for (int i = 0; s[i]; i++)
		s[i] = toupper(s[i]);
}

int main()
{
	char name[100];
	int i, j, k, c = 1;
	printf("                                         WELCOME\n");
	printf("\n IF YOU WANT TO PRINT YOUR NAME PLZ REMEMBER FOLLOWING INSTRUCTION TO PRINT PROPERLY\n");
	printf("\n 1.--> YOU CAN ENTER NAME/WORD MULTIPLE TIMES.\n ");
	printf("\n 2.--> IF YOU WANT TO QUIT PLZ ENTER --> Quit.\n ");
	printf("\n 3.--> IF YOUR NAME/WORD IS MORE THAN 14 ALPHABET \n\n \t THAN IT WILL OVERLAP SO PLZ ENTER ATMOST 14 ALBHABET AT A TIME\n");
	printf("\n 4.--> IF NAME/WORD IS TO BIG THAN YOU CAN PRINT IT IN PARTS\n");
	printf("\n 5.--> MAKE SURE THAT YOU SEE OUTPUT IN FULL SCREEN \n\n");

	do
	{
		if (c == 1)
			printf("\nYOUR NAME,PLZ_ : ");
		else
			printf("\nEnter next name/word : ");
		fgets(name, sizeof(name), stdin);
		name[strcspn(name, "\n")] = 0;
		toUpperStr(name);

		printf("\n\n");
		for (i = 1; i <= 7; i++)
		{

			for (k = 0; k < strlen(name); k++)

			{

				switch (name[k])

				{
				case 'A':

					for (j = 1; j <= 4; j++)
					{
						if (i != 1 && (j == 1 || j == 4))
							printf("* ");
						else if (i == 1 && (j == 2 || j == 3))
							printf("* ");
						else if (i == 4 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}

					printf("   ");
					break;

				case 'B':
					for (j = 1; j <= 4; j++)
					{
						if ((i == 1 || i == 4 || i == 7) && (j != 4))
							printf("* ");
						else if (j == 1)
							printf("* ");
						else if ((i == 2 || i == 3 || i == 5 || i == 6) && (j == 4))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'C':
					for (j = 1; j <= 4; j++)
					{
						if ((i == 1 || i == 7) && (j != 1))
							printf("* ");
						else if ((i > 1 && i < 7) && (j == 1))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'D':

					for (j = 1; j <= 4; j++)
					{
						if ((i >= 1 && i <= 7) && j == 1)
							printf("* ");
						else if ((i == 1 || i == 7) && (j == 2 || j == 3))
							printf("* ");
						else if ((i != 1 && i != 7) && (j == 4))
							printf("* ");
						else
							printf("  ");
					}

					printf("   ");
					break;

				case 'E':
					for (j = 1; j <= 4; j++)
					{
						if ((i > 1 && i < 7) && (j == 1))
							printf("* ");
						else if ((i == 1 || i == 4 || i == 7) && (j == 2 || j == 3 || j == 4))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'F':
					for (j = 1; j <= 4; j++)
					{
						if ((j == 1) && (i != 1))
							printf("* ");
						else if (i == 1 && j != 1)
							printf("* ");
						else if ((i == 4) && (j != 4))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'G':
					for (j = 1; j <= 4; j++)
					{
						if (i == 1 && (j != 1))
							printf("* ");
						else if (j == 1 && (i != 1 && i != 7))
							printf("* ");
						else if (j == 4 && (i > 3 && i <= 6))
							printf("* ");
						else if (i == 4 && j == 3)
							printf("* ");
						else if (i == 7 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'H':
					for (j = 1; j <= 4; j++)
					{
						if (j == 1 || j == 4)
							printf("* ");
						else if (i == 4 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}

					printf("   ");
					break;

				case 'I':
					for (j = 1; j <= 5; j++)
					{
						if (i == 1 || i == 7)
							printf("*");
						else if (j == 3)
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'J':
					for (j = 1; j <= 4; j++)
					{
						if (i == 1)
							printf("* ");
						else if (j == 4 && i != 7)
							printf("* ");
						else if (i == 6 && j == 1)
							printf("* ");
						else if (i == 7 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'K':
					for (j = 1; j <= 4; j++)
					{
						if (j == 1)
							printf("* ");
						else if ((j == 4 && i == 1) || (i == 2 && j == 3) || (i == 3 && j == 2))
							printf("* ");
						else if ((j == 4 && i == 7) || (i == 6 && j == 3) || (i == 5 && j == 2))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'L':
					for (j = 1; j <= 4; j++)
					{
						if (j == 1)
							printf("* ");
						else if (i == 7)
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'M':
					for (j = 1; j <= 7; j++)
					{
						if (i == 1 && (j == 1 || j == 7))
							printf("*");
						else if (i == 2 && (j == 2 || j == 6))
							printf("*");
						else if (i == 3 && (j == 3 || j == 5))
							printf("*");
						else if (i == 4 && j == 4)
							printf("*");
						else if (j == 1 || j == 7)
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'N':
					for (j = 1; j <= 7; j++)
					{
						if (j == 1 || j == 7)
							printf("*");
						else if ((i == 2 && j == 2) || (i == 3 && j == 3) || (i == 4 && j == 4) || (i == 5 && j == 5) || (i == 6 && j == 6))
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'O':
					for (j = 1; j <= 4; j++)
					{
						if ((i > 1 && i < 7) && j == 1)
							printf("* ");
						else if ((i > 1 && i < 7) && j == 4)
							printf("* ");
						else if (i == 1 && (j == 2 || j == 3))
							printf("* ");
						else if (i == 7 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'P':
					for (j = 1; j <= 4; j++)
					{
						if (j == 1 && i != 1)
							printf("* ");
						else if (i == 1 && (j == 2 || j == 3))
							printf("* ");
						else if (j == 4 && (i > 1 && i < 4))
							printf("* ");
						else if (i == 4 && (j != 4))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'Q':
					for (j = 1; j <= 5; j++)
					{
						if ((i > 1 && i < 7) && j == 1)
							printf("* ");
						else if ((i > 1 && i < 7) && j == 4)
							printf("* ");
						else if (i == 1 && (j == 2 || j == 3))
							printf("* ");
						else if (i == 7 && (j == 2 || j == 3))
							printf("* ");
						else if ((i == 7 && j == 5) || (i == 6 && j == 3))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'R':
					for (j = 1; j <= 4; j++)
					{
						if (j == 1 && i != 1)
							printf("* ");
						else if (i == 1 && (j == 2 || j == 3))
							printf("* ");
						else if (j == 4 && (i > 1 && i < 4))
							printf("* ");
						else if ((i == 4 && j == 3) || (i == 5 && j == 2) || (i == 6 && j == 3) || (i == 7 && j == 4))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'S':
					for (j = 1; j <= 4; j++)
					{
						if ((i == 1 || i == 4 || i == 7) && (j == 2 || j == 3))
							printf("* ");
						else if ((i == 2 || i == 3) && (j == 1))
							printf("* ");
						else if ((i == 5 || i == 6) && (j == 4))
							printf("* ");
						else if ((i == 2 && j == 4) || (i == 6 && j == 1))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'T':
					for (j = 1; j <= 5; j++)
					{
						if (i == 1)
							printf("* ");
						else if (j == 3)
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'U':
					for (j = 1; j <= 4; j++)
					{
						if ((i >= 1 && i < 7) && j == 1)
							printf("* ");
						else if ((i >= 1 && i < 7) && j == 4)
							printf("* ");
						else if (i == 7 && (j == 2 || j == 3))
							printf("* ");
						else
							printf("  ");
					}
					printf("   ");
					break;

				case 'V':
					for (j = 1; j <= 13; j++)
					{

						if ((i == 1 && j == 1) || (i == 2 && j == 2) || (i == 3 && j == 3) || (i == 4 && j == 4) || (i == 5 && j == 5))
							printf("*");
						else if ((i == 6 && j == 6) || (i == 7 && j == 7) || (i == 6 && j == 8) || (i == 5 && j == 9) || (i == 4 && j == 10))
							printf("*");
						else if ((i == 3 && j == 11) || (i == 2 && j == 12) || (i == 1 && j == 13))
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'W':
					for (j = 1; j <= 7; j++)
					{
						if (i == 7 && (j == 1 || j == 7))
							printf("*");
						else if (i == 6 && (j == 2 || j == 6))
							printf("*");
						else if (i == 5 && (j == 3 || j == 5))
							printf("*");
						else if (i == 4 && j == 4)
							printf("*");
						else if (j == 1 || j == 7)
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'X':
					for (j = 1; j <= 7; j++)
					{
						if (i == 1 && (j == 1 || j == 7))
							printf("*");
						else if (i == 7 && (j == 1 || j == 7))
							printf("*");
						else if (i == 2 && (j == 2 || j == 6))
							printf("*");
						else if (i == 6 && (j == 2 || j == 6))
							printf("*");
						else if (i == 3 && (j == 3 || j == 5))
							printf("*");
						else if (i == 5 && (j == 3 || j == 5))
							printf("*");
						else if (i == 4 && j == 4)
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'Y':
					for (j = 1; j <= 7; j++)
					{
						if (i == 1 && (j == 1 || j == 7))
							printf("*");
						else if (i == 2 && (j == 2 || j == 6))
							printf("*");
						else if (i == 3 && (j == 3 || j == 5))
							printf("*");

						else if (j == 4 && (i > 3 && i <= 7))
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case 'Z':
					for (j = 1; j <= 7; j++)
					{
						if (i == 1 || i == 7)
							printf("*");
						else if ((i == 2 && j == 6) || (i == 3 && j == 5) || (i == 5 && j == 3) || (i == 6 && j == 2))
							printf("*");
						else if (i == 4 && j == 4)
							printf("*");
						else
							printf(" ");
					}
					printf("   ");
					break;

				case ' ':
					printf("      ");
					break;
				}
			}
			printf("\n");
		}
		printf("\n\n");
		c++;

	} while (strcmp(name, "QUIT") != 0);

	return 0;
}

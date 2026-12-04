#include "game.h"
#include <stdio.h>

/**
 * get_choice - reads and validates the player's choice
 *
 * Return: 1 to 3 if valid, 0 if invalid, -1 on EOF
 */
int get_choice(void)
{
	int choice;
	int c;

	choice = getchar();
	if (choice == EOF)
		return (-1);
	if (choice == '\n')
		return (0);

	c = getchar();
	if (c != '\n' && c != EOF)
	{
		while (c != '\n' && c != EOF)
			c = getchar();
		return (0);
	}

	if (choice >= '1' && choice <= '3')
		return (choice - '0');

	return (0);
}

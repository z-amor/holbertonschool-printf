#include <stdio.h>
#include "main.h"

/**
 * main - Entry point for The Holberton Escape test game
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int choice;
	int won = 0;

	while (!won)
	{
		_printf("Hi Voyager C31!\nWelcome to the Holberton Escape.\n\n");

		/* Room 1 */
		_printf("Room %i: %s\nProgress: %d%%\n", 1, "Classroom", 0);
		_printf("Rami blocks the door.\n1. Debate\n2. Nerf gun\n3. Ask to step aside\n");
		scanf("%d", &choice);
		if (choice != 3)
		{
			_printf("Wrong Answer! You lose!\n\n");
			continue;
		}

		/* Room 2 */
		_printf("\nRoom %i: %s\nProgress: %d%%\n", 2, "Corridor", 33);
		_printf("Students block the coffee machine.\n1. ...\n2. ...\n3. ...\n");
		scanf("%d", &choice);
		if (choice != 1)
		{
			_printf("Wrong Answer! You lose!\n\n");
			continue;
		}

		/* Room 3 */
		_printf("\nRoom %i: %s\nProgress: %d%%\n", 3, "Stairway", 66);
		_printf("Theo is on the stairs.\n1. ...\n2. ...\n3. ...\n");
		scanf("%d", &choice);
		if (choice != 2)
		{
			_printf("Wrong Answer! You lose!\n\n");
			continue;
		}

		won = 1;
	}

	_printf("\nCongratulations! You finally got to the bathrooms!\n");
	return (0);
}

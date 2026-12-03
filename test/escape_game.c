#include "main.h"
/**
 * main - Entry point
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
int choice;
int won = 0;

/*Greetings*/
_printf("Greetings Voyager C31!\nWelcome to The Holberton Escape\n\n");

while (!won)
{
/* Game progress */
_printf("Room %i: %s\nProgress: %d%%\n", 1, "Classroom", 0);

/*Room 1 description*/
_printf("You've been debugging for hours, but suddenly,\n"
"a much greater problem demands your attention.\n\n"
"You desperately need to go to the bathroom.\n"
"You stand up and head towards the exit.\n"
"But something stands in your way.\n"
"Or rather... someone.\n\n"
"RAMI!\n\n"
"He stands between you and your freedom, armed with\n"
"a Nerf gun and an apparently unlimited desire to debate.\n"
"You must find a way out.\n"
"Time is running out.\n"
"Your bladder is not a renewable resource.\n\n"
"What will you do?\n");

/* Choices */
_printf("1. Start a debate with Rami.\n");
_printf("2. Shoot him with a Nerf gun.\n");
_printf("3. Ask him to step aside.\n");

scanf("%d", &choice);

/* The endless debate */
if (choice == 1)
{
_printf("Wrong Answer! You lose!\n\n"
"You grab a Nerf gun and prepare for combat.\n\n"
"A fierce battle erupts across the classroom.\n\n"
"Ten minutes later, you've lost the battle,\n"
"your dignity and valuable time.\n"
"Your bladder strongly disapproves of your strategic decisions.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}
/* The Nerf battle */
else if (choice == 2) 
{
_printf("You engage Rami in conversation.\n"
"One question leads to another.\n"
"You somehow find yourself discussing artificial intelligence,\n"
"the meaning of life, Marvel and whether tabs are superior to spaces.\n"
"Forty-five minutes later, you're still standing in the classroom.\n"
"You have discovered many philosophical truths, but none of them will help your bladder.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
}
/* The diplomatic approach */
else if (choice == 3)
{
_printf("You shot Rami with a Nerf gun.\n\n"
"Rami looks at you.\n"
"\"Ah, okay.\"\n"
"He steps aside.\n"
"Apparently, communication is more efficient than debugging.\n"
"You've successfully escaped the classroom.\n");
}
/* Dumbass choice */
else 
{
_printf("Invalid choice. Read the F****** manual!\n");
}

/* Game progress */
_printf("Room %i: %s\nProgress: %d%%\n", 2, "Corridor", 33);

/* Room 2 description */
_printf("You've made it to the corridor!\n"
"Freedom. At last.\n"
"You've successfully escaped the classroom, but your journey is far from over.\n"
"You enter the corridor.\n"
"The smell of freshly brewed coffee fills the air.\n"
"A group of students has gathered around the coffee machine,\n"
"discussing everything except their projects.\n"
"They spot you.\n"
"Someone calls your name.\n"
"Someone else asks if you want a coffee.\n"
"You know how this ends. A five-minute conversation becomes a forty-minute debugging session.\n"
"Meanwhile, your internal pressure is reaching critical levels.\n"
"You notice the downstairs bathroom, but something tells you that this is not the path to salvation.\n"
"In the distance, you see the stairs.\n"
"So close, yet so far.\n"
"Your patience is running low.\n"
"Your bladder is running out of memory.\n"
"What will you do?");

/* Choices */
_printf("1. Join the conversation near the coffee machine.\n");
_printf("2. Quietly sneak upstairs.\n");
_printf("3. Head towards the downstairs bathroom.\n");

/* The coffee trap */
if (choice == 1)
{
    
}

}
return (0);
}

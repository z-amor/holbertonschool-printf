#include "../main.h"
#include <stdio.h>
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
_printf("Room %i: %s\nProgress: %d%%\n\n", 1, "Classroom", 0);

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
_printf("\nWrong Answer! You lose!\n\n"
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
_printf("\nYou engage Rami in conversation.\n"
"One question leads to another.\n"
"You somehow find yourself discussing artificial intelligence,\n"
"the meaning of life, Marvel and whether tabs are superior to spaces.\n"
"Forty-five minutes later, you're still standing in the classroom.\n"
"You have discovered many philosophical truths, but none of them will help your bladder.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}

/* The diplomatic approach */
else if (choice == 3)
{
_printf("\nRami looks at you.\n"
"\"Ah, okay.\"\n"
"He steps aside.\n"
"Apparently, communication is more efficient than debugging.\n"
"You've successfully escaped the classroom.\n");
}

/* Dumbass choice */
else 
{
_printf("\nInvalid choice. Read the F****** manual!\n"
"Back to the classroom.\n");
continue;
}

/* Game progress */
_printf("\nRoom %i: %s\nProgress: %d%%\n\n", 2, "Corridor", 33);

/* Room 2 description */
_printf("You've made it to the corridor!\n"
"Freedom. At last.\n\n"
"You've successfully escaped the classroom, but your journey is far from over.\n"
"You enter the corridor.\n\n"
"The smell of freshly brewed coffee fills the air.\n"
"A group of students has gathered around the coffee machine,\n"
"discussing everything except their projects.\n"
"They spot you.\n\n"
"Someone calls your name.\n");
_printf("Someone else asks if you want a coffee.\n"
"You know how this ends. A five-minute conversation becomes a forty-minute debugging session.\n\n"
"Meanwhile, your internal pressure is reaching critical levels.\n"
"You notice the downstairs bathroom, but something tells you that this is not the path to salvation.\n"
"In the distance, you see the stairs.\n\n"
"So close, yet so far.\n"
"Your patience is running low.\n"
"Your bladder is running out of memory.\n\n"
"What will you do?\n");

/* Choices */
_printf("1. Join the conversation near the coffee machine.\n");
_printf("2. Quietly sneak upstairs.\n");
_printf("3. Head towards the downstairs bathroom.\n");

scanf("%d", &choice);

/* The coffee trap */
if (choice == 1)
{
_printf("\nYou stop to answer a seemingly innocent question.\n"
"\"Hey, do you understand function pointers?\"\n"
"Fatal mistake.\n"
"Someone opens their laptop.\n"
"Another student joins the discussion.\n"
"Before you know it, you're explaining the difference between the stack and the heap.\n"
"You've somehow become a teaching assistant against your will.\n"
"Twenty minutes later, you know more about pointers, but you're no closer to the bathroom.\n\n"
"INFINITE LOOP DETECTED.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}

/* The stealth approach */
else if (choice == 2)
{
_printf("\nYou avoid eye contact.\n"
"You silence your footsteps.\n"
"You move past the coffee machine with the precision of a carefully optimized algorithm.\n"
"Nobody notices you.\n"
"No conversations. No coffee. No debugging.\n"
"For once, your execution is flawless.\n"
"You've successfully reached the stairway.\n\n"
"OBSTACLE CLEARED.");
}

/* Access denied */
else if (choice == 3)
{
_printf("\nYou rush towards the downstairs bathroom.\n"
"Finally, this nightmare is about to end.\n"
"You reach for the door handle.\n\n"
"Locked.\n\n"
"You try again.\n\n"
"Still locked.\n\n"
"You briefly consider whether sudo privileges would solve the problem.\n"
"Unfortunately, physical doors do not recognize terminal commands.\n\n"
"PERMISSION DENIED.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}

/* Dumbass choice */
else 
{
_printf("\nInvalid choice. Read the F****** manual!\n\n"
"Back to the classroom.\n\n");
continue;
}

/* Game progress */
_printf("\nRoom %i: %s\nProgress: %d%%\n\n", 3, "Stairway", 66);

/* Room 3 description */
_printf("You made it.\n"
"The stairs stand before you, leading towards your ultimate destination.\n"
"You can almost taste freedom.\n"
"One final obstacle remains.\n"
"THEO.\n\n"
"He appears before you, questioning your intentions.\n"
"\"Where do you think you're going?\"\n"
"You explain your situation.\n"
"He seems unconvinced.\n\n");
_printf("As if this wasn't enough,\n"
"a mysterious squatter has established a permanent residence somewhere along your path.\n"
"Nobody knows when they arrived.\n"
"Nobody knows when they will leave.\n\n"
"Your mission has become increasingly complicated for reasons that defy all logic.\n"
"You have survived Rami.\n"
"You have escaped the coffee machine.\n"
"You cannot afford another failure.\n"
"Your bladder is approaching undefined behavior.\n"
"This is your final challenge.\n\n"
"Choose wisely.\n");

/* Choises */
_printf("1. Listen to Theo's arguments.\n");
_printf("2. Ignore the obstacles and walk past them.\n");
_printf("3. Retreat because of the squatter.\n");

scanf("%d", &choice);

/* The negotiation */
if (choice == 1)
{
_printf("\nYou decide to listen to Theo.\n"
"He begins explaining why you shouldn't go upstairs.\n"
"You attempt to defend your position.\n"
"He counters your arguments.\n"
"You present additional evidence.\n"
"He requests further clarification.\n"
"Congratulations.\n"
"You've accidentally entered another peer review.\n"
"Your request for bathroom access remains pending.\n\n"
"AWAITING FINAL VALIDATION...\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}

/* The final breakthrough */
else if (choice == 2)
{
_printf("\nYou look at Theo.\n"
"You look at the squatter.\n"
"You look at the stairs.\n"
"Enough.\n\n"
"You have spent countless hours fighting segmentation faults,\n"
"memory errors and mysterious compilation failures.\n"
"You refuse to let two humans become your final obstacle.\n"
"With unwavering determination, you walk past them.\n\n"
"One step.\n"
"Another step.\n"
"And finally...\n"
"You see it.\n\n"
"The bathroom.\n\n"
"ACCESS GRANTED.\n");
}

/* The mysterious squatter */
else if (choice == 3)
{
_printf("\nYou approach the squatter cautiously.\n"
"They look remarkably comfortable.\n"
"You begin to suspect that they have claimed permanent ownership of the stairway.\n"
"Intimidated by their commitment to doing absolutely nothing, you decide to retreat.\n"
"An unfortunate decision.\n"
"You have surrendered your access to the bathroom without even attempting to resolve the problem.\n\n"
"RESOURCE ALREADY OCCUPIED.\n\n"
"MISSION FAILED.\n\n"
"Back to the classroom.\n");
continue;
}

/* Dumbass choice */
else 
{
_printf("\nInvalid choice. Read the F****** manual!\n\n"
"Back to the classroom.\n\n");
continue;
}

/* Game progress */
_printf("\nProgress: %d%%\n\n", 100);

won = 1;
}

_printf("\nCongratulations! You finally got to the bathrooms!\n");
return (0);
}

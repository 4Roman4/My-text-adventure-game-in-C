#include <stdio.h>

#include "./header/graphics.h"

void GRAF_print_help(void)
{
    printf(YELLOW_BRIGTH "help\n" RST);
    printf(WHITE "Prints out available commands in the terminal.\n" RST);

    printf(YELLOW_BRIGTH "play\n" RST);
    printf(WHITE "Begin playing a new game.\n" RST);

    printf(YELLOW_BRIGTH "move" WHITE_BRIGTH "<direction>\n" RST);
    printf(WHITE "Moves the character. Possible directions are 'north', 'south', 'east' and 'west'.\n" RST);

    printf(YELLOW_BRIGTH "use" WHITE_BRIGTH "<item>\n" RST);
    printf(WHITE "Uses item, if the character has it in its inventory. To look at inventory, use the 'inspect' command.\n" RST);

    printf(YELLOW_BRIGTH "inspect" WHITE_BRIGTH "<item/option>\n" RST);
    printf(WHITE "Describes the item in more detail. You can use 'inspect inv' to look through your inventory.\n");

    printf(YELLOW_BRIGTH "exit\n" RST);
    printf(WHITE "Exits the program.\n");
}

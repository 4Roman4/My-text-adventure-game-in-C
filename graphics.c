#include <stdio.h>
#include <string.h>

#include "./header/graphics.h"
#include "./header/logic.h"

// Print 'help'
void GRAF_print_help(void)
{
    printf("\n");
    printf(YELLOW_BRIGTH "help\n" RST);
    printf(WHITE "Prints out available commands in the terminal.\n" RST);

    printf(YELLOW_BRIGTH "play\n" RST);
    printf(WHITE "Begin playing a new game.\n" RST);

    printf(YELLOW_BRIGTH "move" WHITE_BRIGTH " <direction>\n" RST);
    printf(WHITE "Moves the character. Possible directions are 'north', 'south', 'east' and 'west'.\n" RST);

    printf(YELLOW_BRIGTH "use" WHITE_BRIGTH " <item>\n" RST);
    printf(WHITE "Uses item, if the character has it in its inventory. To look at inventory, use the 'inspect' command.\n" RST);

    printf(YELLOW_BRIGTH "inspect" WHITE_BRIGTH " <item/option>\n" RST);
    printf(WHITE "Describes the item in more detail. You can use 'inspect inv' to look through your inventory.\n");

    printf(YELLOW_BRIGTH "exit\n" RST);
    printf(WHITE "Exits the program.\n\n");
}

// Print 'move'
void GRAF_print_movement(char* name_of_character, unsigned int direction)
{
    char *character = name_of_character;
    if (name_of_character == NULL) character = "Your character";

    const unsigned int direction_length = 5;
    char tmp[direction_length + 1];

    switch (direction)
    {
        case 1:
            strcpy(tmp, "north");
            break;
        case 2:
            strcpy(tmp, "east");
            break;
        case 3:
            strcpy(tmp, "south");
            break;
        case 4:
            strcpy(tmp, "west");
            break;
        default:
            strcpy(tmp, "NODIR");
            break;
    }

    printf(WHITE "%s moved " WHITE_BRIGTH "%s" WHITE ".\n" RST, character, tmp);
}

// Prints map and the character's position on terminal
void GRAF_map(void)
{
    extern unsigned int current_map;

    switch (current_map)
    {
        case HULL:

            const unsigned int width = 5;
            const unsigned int height = 5;
            unsigned int map[5][5] =
            {
                { WAL, WAL, WAL, WAL, WAL },
                { WAL,  0,   0,   0,  WAL },
                { WAL,  0,   0,   0,  WAL },
                { WAL,  0,   0,   0,  WAL },
                { WAL, WAL, WAL, WAL, WAL },
            };
            extern unsigned int CHAR_pos_hul[2];

            for (unsigned int row = 0; row < width; row++)
            {
                for (unsigned int col = 0; col < height; col++)
                {
                    const unsigned int current_block = map[row][col];
                    const unsigned int is_character = CHAR_pos_hul[0] == row && CHAR_pos_hul[1] == col;

                    if      (current_block == WAL)  { printf(WHITE_BRIGTH "0" RST); }
                    else if (current_block == OBJ)  { printf(YELLOW "B" RST); }
                    else if (current_block == ENT)  { printf(GREEN_BRIGTH "E" RST); }
                    else if (is_character)          { printf(YELLOW_BRIGTH "Y" RST); }
                    else                            { printf(" "); }
                }
                printf("\n");
            }
    }
}

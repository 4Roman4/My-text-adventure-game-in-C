//#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "./header/logic.h"
#include "./header/graphics.h"

#define MIN_CHARACTER_NAME_LIMIT 3
#define MAX_CHARACTER_NAME_LIMIT 128
#define BUFFER_SIZE 512

enum LOGIC_input_command
{
    NO_COMMAND = 0,
    HELP,
    PLAY,
    MOVE,
    USE,
    INSPECT,
    EXIT
};

enum LOGIC_input_move
{
    NO_MOVE = 0,
    NORTH,
    EAST,
    SOUTH,
    WEST
};

// Get user input
void LOGIC_user_input(char *prefix, char *destination)
{
    char *output = NULL;

    while (1)
    {
        char tmp[BUFFER_SIZE];
        strlen(prefix) > 0 ? printf("%s: ", prefix) : printf("");
        fgets(tmp, (sizeof(char) * BUFFER_SIZE) + 1, stdin);

        unsigned int is_min = strlen(tmp) > MIN_CHARACTER_NAME_LIMIT;
        unsigned int is_max = strlen(tmp) < MAX_CHARACTER_NAME_LIMIT;

        if (is_min && is_max)
        {
            output = malloc(strlen(tmp) + 1);
            if (output == NULL) return;
            strcpy(output, tmp);
            break;
        }
        else
        {
            printf("Invalid input. Please try again (min. %d and max. %d characters)\n", MIN_CHARACTER_NAME_LIMIT, MAX_CHARACTER_NAME_LIMIT);
            continue;
        }
    }

    strcpy(destination, output);
}

// Split string input into an array of two
void LOGIC_process_commands(char *input, unsigned int *destination)
{
    // Transforming input into array, because "strtok" doesn't work with pointers
    char token_array[MAX_CHARACTER_NAME_LIMIT + 1];
    strcpy(token_array, input);

    const unsigned int max_size = 2;
    char *token[max_size];
    char *token_tmp = strtok(token_array, " \n\t");

    for (unsigned int i = 0; i < max_size; i++)
    {
        if (token_tmp == NULL) break;

        // Create that bitch
        char *token_array_input = malloc(strlen(token_tmp) + 1);
        // Check that bitch
        if (token_array_input == NULL) return;
        // Copy that bitch and lowercase that bitch
        for (unsigned j = 0; j < strlen(token_tmp); j++) token_array_input[j] = tolower(token_tmp[j]);
        // End that bitch
        token_array_input[strlen(token_tmp)] = '\0';
        // Copy that bitch (but like finally)
        token[i] = token_array_input;

        token_tmp = strtok(NULL, " \n\t");
    }

    // Assinging and checking for commands
    unsigned int token_1 = NO_COMMAND;
    unsigned int token_2 = NO_COMMAND;

    /* Main commands */
    if      (strcmp(token[0], "help") == 0)     {token_1 = HELP;}
    else if (strcmp(token[0], "play") == 0)     {token_1 = PLAY;}
    else if (strcmp(token[0], "exit") == 0)     {token_1 = EXIT;}
    else if (strcmp(token[0], "move") == 0)     {token_1 = MOVE;}
    else if (strcmp(token[0], "use") == 0)      {token_1 = USE;}
    else if (strcmp(token[0], "inspect") == 0)  {token_1 = INSPECT;}

    /* Cardinal directions */
    if      (strcmp(token[1], "north") == 0)    {token_2 = NORTH;}
    else if (strcmp(token[1], "south") == 0)    {token_2 = SOUTH;}
    else if (strcmp(token[1], "east") == 0)     {token_2 = EAST;}
    else if (strcmp(token[1], "west") == 0)     {token_2 = WEST;}

    destination[0] = token_1;
    destination[1] = token_2;
}

// Move logic
unsigned int LOGIC_move(unsigned int map, unsigned int way)
{
    const unsigned int row = 0;
    const unsigned int col = 1;
    signed int movement[2] = { 0, 0 };

    switch (way)
    {
        case NORTH:
            movement[row] += 1;
            break;

        case SOUTH:
            movement[row] -= 1;
            break;

        case EAST:
            movement[col] += 1;
            break;

        case WEST:
            movement[col] -= 1;
            break;
    }

    switch (map)
    {
        case HULL:

            /* The map */

            /*
                FIXME: 'error: initializer element is not constant'

                The IDE doesn't let me compile the program, because objects
                in the 'hull' array are not constant. I tried making the array
                static and making the objects in 'logic.h' for creating
                map blocks const or static, but that doesn't work. I will
                have to do a research on that :/
            */
            static MAP_area hull[] =
            {
                { wall, wall, wall, wall, wall },
                { wall, floor, floor, floor, wall },
                { wall, floor, floor, floor, wall },
                { wall, floor, floor, floor, wall },
                { wall, wall, wall, wall, wall },
            };
            signed int move_check[2] = { char_pos_hull[row], char_pos_hull[col] };
            move_check[row] += movement[row];
            move_check[col] += movement[col];

            MAP_area move_position = hull[move_check[row]][move_check[col]];
            if (move_position->can_walk_on == 0)
            {
                return 0;
            }
            else
            {
                char_pos_hull[row] = move_check[row];
                char_pos_hull[col] = move_check[col];
                return 1;
            }
            break;

        default:
            return 0;
    }
}


// Execute processed commands
void LOGIC_execute_commands(unsigned int *commands, unsigned int *runtime_condition)
{
    const unsigned int main_command = commands[0];
    const unsigned int sec_command = commands[1];
    const char *invalid_command = "Invalid input. Please try again (type 'help' for correct usage).";

    switch (main_command)
    {
        case HELP:
            sec_command != 0 ? printf("%s\n", invalid_command) : GRAF_print_help();
            break;

        case MOVE:
            if (sec_command == 0)
            {
                printf("%s\n", invalid_command);
            }
            else
            {
                unsigned int move = LOGIC_move(current_map, sec_command);
                (move == 0) ? printf("You can't move that way!\n") : GRAF_print_movement(NULL, sec_command);
            }
            break;

        case EXIT:
            *runtime_condition = 0;
            break;

        default:
            printf("%s\n", invalid_command);
            break;
    }
}

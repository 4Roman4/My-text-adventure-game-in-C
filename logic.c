//#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "./header/logic.h"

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
    if (destination == NULL) return;
    char *output = NULL;

    while (1)
    {
        char tmp[BUFFER_SIZE];
        strlen(prefix) > 0 ? printf("%s ", prefix) : printf("");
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
    char *token_tmp = strtok(token_array, " ");

    for (unsigned int i = 0; i < max_size; i++)
    {
        char *token_array_input = malloc(strlen(token_tmp) + 1); // Create that bitch
        if (token_array_input == NULL) return;
        strcpy(token_array_input, token_tmp); // Copy that bitch
        for (unsigned j = 0; j <= strlen(token_array_input); j++) token_array_input[j] = tolower(token_array_input[j]); // Lowercase that bitch
        token_array_input[strlen(token_array_input)] = '\0'; // End that bitch
        token[i] = token_array_input; // Copy that bitch
        token_tmp = strtok(NULL, " ");
    }

    // Assinging and checking for commands
    unsigned int token_1 = NO_COMMAND;
    unsigned int token_2 = NO_COMMAND;

    if (strcmp(token[0], "help") == 0) token_1 = HELP;

    destination[0] = token_1;
    destination[1] = token_2;
}

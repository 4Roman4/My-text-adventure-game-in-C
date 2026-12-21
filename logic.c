#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "logic.h"

#define MAX_INPUT_CHARACTERS 64
#define MAX_TOKENS 2

// Clear the "tmp" input in 'user_input_logic' function
void clear_text(char *tmp)
{
    if (tmp == NULL)
    {
        printf("ERROR (clear_text): No 'tmp' in input or 'tmp' is NULL\n");
        return;
    }

    for (unsigned int i = 0; tmp[i] != NULL; i++) tmp[i] = '\0';
}

// Get user input(data)
float user_input_logic(void)
{
    float output = 0.0;
    char *tmp = malloc(MAX_INPUT_CHARACTERS + 1);
    if (tmp == NULL) return 0.0;
    char *tokens[MAX_TOKENS];

    while (1)
    {
        unsigned int is_input = scanf("%s", tmp);
        if (is_input != 1)
        {
            printf("Invalid input. Type 'help' for list of accepted commands.\n");
            clear_text(tmp);
            getchar();
            continue;
        }

        // Split input into tokens
        unsigned int tokens_amount = 0;
        unsigned int token_index = 0;
        char *token_tmp = malloc(MAX_INPUT_CHARACTERS + 1);
        if (token_tmp == NULL) return 0.0;

        // TODO: Fix this loop
        // At this moment, a segmentation fault happens becuase
        // tokens are not assigned correctly. They get stuck
        // in the "tmp" variable and then get free'd when the loop
        // reaches the end.

        for (unsigned int i = 0; tmp[i] != NULL; i++)
        {
            // TODO: Create function that trims the left side, if the user decides to be an idiot and add multiple spaces in front
            if (!isblank(tmp[i]))
            {
                token_tmp[token_index] = tolower(tmp[i]);
                token_index++;
            }
            else
            {
                if (token_tmp[0] == '\0') continue;
                token_tmp[strlen(token_tmp)] = '\0';

                if (token_index >= MAX_TOKENS) return 0.0;
                tokens[token_index] = token_tmp;

                clear_text(token_tmp);
                token_index = 0;
                tokens_amount++;
            }
        }
        free(token_tmp);

        // Check tokens
        unsigned int token_command = NOT_VALID;
        unsigned int token_item = NO_ITEM;

        /* Commands */
        if      (strcmp(tokens[0], "help") == 0)        {token_command = HELP;}
        else if (strcmp(tokens[0], "play") == 0)        {token_command = PLAY;}
        else if (strcmp(tokens[0], "move") == 0)        {token_command = MOVE;}
        else if (strcmp(tokens[0], "use") == 0)         {token_command = USE;}
        else if (strcmp(tokens[0], "inspect") == 0)     {token_command = INSPECT;}
        else if (strcmp(tokens[0], "inventory" == 0))   {token_command = INVENTORY;}
        else if (strcmp(tokens[0], "exit") == 0)        {token_command = EXIT_GAME;}
        else                                            {token_command = NOT_VALID;}

        /* Items */
        if (strcmp(tokens[1], "key") == 0)  {token_item = KEY;}
        else                                {token_item = NO_ITEM;}

        if (token_command == NOT_VALID)
        {
            printf("Invalid input. Type 'help' for list of accepted commands.\n");
            for (unsigned int i = 0; i < tokens_amount; i++) tokens[i] = '\0';
            getchar();
            continue;
        }
        else
        {
            switch (token_command)  // All commands that require only one input have less than 1 ofr easier checking
            {
                case HELP:
                    output += 0.1;
                    break;
                case PLAY:
                    output += 0.2;
                    break;
                case EXIT_GAME:
                    output += 0.3;
                    break;
                case INVENTORY:
                    output += 0.4;
                    break;
                case MOVE:
                    output += 1.0;
                    break;
                case USE:
                    output += 2.0;
                    break;
                case INSPECT:
                    output += 3.0;
                    break;
                default:
                    return 0.0;
            }

            if (output < 1.0) break;

            // TODO: Create another switch case for using items
        }
    }

    free(tmp);
    return output;
}

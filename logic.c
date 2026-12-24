#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "./header/logic.h"

#define MIN_CHARACTER_NAME_LIMIT 3
#define MAX_CHARACTER_NAME_LIMIT 128
#define BUFFER_SIZE 512

// Get user input
char *LOGIC_user_input(char *prefix, char *destination)
{
    if (destination == NULL) return NULL;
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
            if (output == NULL) return NULL;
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

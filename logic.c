#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "./header/logic.h"

#define MIN_CHARACTER_NAME_LIMIT 3
#define MAX_CHARACTER_NAME_LIMIT 128

// Get user input
char *LOGIC_user_input(char *prefix, char *destination)
{
    if (destination == NULL) return NULL;
    char *output = NULL;

    while (1)
    {
        char *tmp = malloc((sizeof(char) * MAX_CHARACTER_NAME_LIMIT) + 1);
        strlen(prefix) > 0 ? printf("%s ", prefix) : printf("");
        fgets(tmp, (sizeof(char) * MAX_CHARACTER_NAME_LIMIT) + 1, stdin);

        if (strlen(tmp) > MIN_CHARACTER_NAME_LIMIT && strlen(tmp) <= MAX_CHARACTER_NAME_LIMIT)
        {
            output = malloc(strlen(tmp) + 1);
            if (output == NULL) return NULL;
            strcpy(output, tmp);
            free(tmp);
            break;
        }
        else
        {
            printf("Invalid input. Please try again (min. %d and max. %d characters)\n", MIN_CHARACTER_NAME_LIMIT, MAX_CHARACTER_NAME_LIMIT);
            continue;
        }

        free(tmp);
    }

    strcpy(destination, output);
}

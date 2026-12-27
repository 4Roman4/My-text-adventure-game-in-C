#include <stdio.h>
#include <stdlib.h>
#include "./header/logic.h"

    /* How is the game going to work? */

    //  0. Create helpful commands and user entry in terminal
    //      0.1. "help" should list all available commands the user can use
    //      0.2. "move" should let user's character move a certain direction
    //      0.3. "use" should use character's item from it's inventory
    //      0.4. "inspect" should inspect an object or surroundings around the character
    //      0.5. "play" should start the game at the beginning
    //      0.6. "exit" should return 0 and close the program at any time during gameplay
    //  1. Character setup
    //      1.1. User should be able to input a name of their own for their character
    //      1.2. Character will get generated a small array for keeping inventory items
    //      ?? I will have to think about if they should be able to do anything else ??
    //      ?? Maybe track a score ??
    //  2. Gameplay loop
    //      2.1. Character will be able to move around, use items and inspect them or surroundings at any time
    //          2.1.1. If user mistypes a command, a helpful information should be displayed in the terminal and let the user try again
    //      ?? Think about the story and what is it going to be about ??
    //      2.2. Character will be able to interact with surrounding objects
    //      2.3. Character will not be able to move past the world boundaries
    //      3.3. User has to use availlable options for its character to escape a room
    //  3. Ending
    //      3.1. User wins the game by escaping the room they are in

int main(void)
{
    /* INPUT TEST */
    unsigned int is_running = 1;

    while (is_running == 1)
    {
        char *test = malloc(sizeof(char) * 128 + 1);
        LOGIC_user_input("Please enter text", test);
        unsigned int test_array[2];
        LOGIC_process_commands(test, test_array);
        LOGIC_execute_commands(test_array, &is_running);
    }

    printf("Thanks for trying my game!\n");
    printf("Roman Pokorný\n");

    return 0;
}

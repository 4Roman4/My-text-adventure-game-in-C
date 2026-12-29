#ifndef MAP_LOGIC
#define MAP_LOGIC

enum MAP_options
{
    NO_MAP = -1,
    HULL = 0,
    DECK,
    QUARTER_DECK,
    CROWS_NEST
};

enum MAP_blocks
{
    WAL = 1,  // Wall
    ENT,      // Entrance
    OBJ       // Object
};

typedef struct MAP_object
{
    char *name;
    char *description;
};

#endif // MAP_LOGIC

#ifndef GAME_CONDITIONS
#define GAME_CONDITIONS

#endif // GAME_CONDITIONS

// Get user input
void LOGIC_user_input(char *prefix, char *destination);

// Split string input into an array of two
void LOGIC_process_commands(char *input, unsigned int *destination);

// Execute processed commands
void LOGIC_execute_commands(unsigned int *commands, unsigned int *runtime_condition);

// Move logic
unsigned int LOGIC_move(unsigned int way);

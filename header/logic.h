#ifndef MAP_LOGIC
#define MAP_LOGIC

typedef enum MAP_options
{
    NO_MAP = -1,
    HULL = 0,
    DECK,
    QUARTER_DECK,
    CROWS_NEST
} MAP_options;

typedef struct MAP_object
{
    const unsigned int interactable;
    const char *name;
    const char *description;
} MAP_object;

typedef struct MAP_area
{
    const unsigned int can_walk_on; // Boolean expression, 0 is no, 1 or higher is yes
    const MAP_object *contains[];
} MAP_area;

// Objects for map creation
static MAP_area *wall = { 0, {NULL} };
static MAP_area *floor = { 1, {NULL} };

#endif // MAP_LOGIC

#ifndef GAME_CONDITIONS
#define GAME_CONDITIONS

unsigned int is_running = 1;
unsigned int started_playing = 0;
unsigned int current_map = HULL;

unsigned int char_pos_hull[2] = { 2, 2 };

#endif // GAME_CONDITIONS

// Get user input
void LOGIC_user_input(char *prefix, char *destination);

// Split string input into an array of two
void LOGIC_process_commands(char *input, unsigned int *destination);

// Execute processed commands
void LOGIC_execute_commands(unsigned int *commands, unsigned int *runtime_condition);

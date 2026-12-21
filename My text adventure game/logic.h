// Available commands
enum commands
{
    NOT_VALID = 0,
    HELP,
    PLAY,
    MOVE,
    USE,
    INSPECT,
    INVENTORY,
    EXIT_GAME
};

// Available items
enum items
{
    NO_ITEM = 0,
    KEY
};

// Clear the "tmp" input in 'user_input_logic' function
void clear_text(char *tmp);

// Get user input (data)
unsigned float user_input_logic(void);

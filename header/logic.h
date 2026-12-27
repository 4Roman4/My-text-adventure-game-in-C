// Get user input
void LOGIC_user_input(char *prefix, char *destination);

// Split string input into an array of two
void LOGIC_process_commands(char *input, unsigned int *destination);

// Execute processed commands
void LOGIC_execute_commands(unsigned int *commands, unsigned int *runtime_condition);

// ANSI color scheme for colorized text

/*
    Every time the color sheme is used in printf, you have to reset it at the end:
    printf("This block of text is" RED "red!\n" RST);
*/

#define    BLACK            "\x1b[30m"
#define    BLACK_BRIGTH     "\x1b[90m"
#define    WHITE            "\x1b[37m"
#define    WHITE_BRIGTH     "\x1b[90m"

#define    RED              "\x1b[31m"
#define    RED_BRIGTH       "\x1b[91m"
#define    GREEN            "\x1b[32m"
#define    GREEN_BRIGTH     "\x1b[92m"
#define    YELLOW           "\x1b[33m"
#define    YELLOW_BRIGTH    "\x1b[93m"
#define    BLUE             "\x1b[34m"
#define    BLUE_BRIGTH      "\x1b[94m"
#define    MAGENTA          "\x1b[35m"
#define    MAGENTA_BRIGTH   "\x1b[95m"
#define    CYAN             "\x1b[36m"
#define    CYAN_BRIGTH      "\x1b[96m"

#define    RST              "\x1b[0m"

// Print 'help'
void GRAF_print_help(void);

// Print 'move'
void GRAF_print_movement(char* name_of_character, unsigned int direction);

// Prints map and the character's position on terminal
void GRAF_map(void);

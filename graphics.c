/*
 *  Container for graphics printed on the screen
*/
#include <stdio.h>

#include "graphics.h"
#include "logic.h"

// Coloring text
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#define RED_BRIGHT      "\033[1;31m"
#define GREEN_BRIGHT    "\033[1;32m"
#define YELLOW_BRIGHT   "\033[1;33m"
#define BLUE_BRIGHT     "\033[1;34m"
#define MAGENTA_BRIGHT  "\033[1;35m"
#define CYAN_BRIGHT     "\033[1;36m"
#define WHITE_BRIGHT    "\033[1;37m"

// Clears the terminal window
void clear_screen(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

// Prints logo on terminal
void print_logo(void)
{
    printf(YELLOW_BRIGHT "**************************************************" RESET "\n");
    printf(YELLOW_BRIGHT "    _       _                 _                   " RESET "\n");
    printf(YELLOW_BRIGHT "   / \\   __| |_   _____ _ __ | |_ _   _ _ __ ___  " RESET "\n");
    printf(YELLOW_BRIGHT "  / _ \\ / _` \\ \\ / / _ \\ '_ \\| __| | | | '__/ _ \\ " RESET "\n");
    printf(YELLOW_BRIGHT " / ___ \\ (_| |\\ V /  __/ | | | |_| |_| | | |  __/ " RESET "\n");
    printf(YELLOW_BRIGHT "/_/   \\_\\__,_| \\_/ \\___|_| |_|\\__|\\__,_|_|  \\___| " RESET "\n");
    printf("\n");
    printf(YELLOW_BRIGHT " _____         _    " RESET "\n");
    printf(YELLOW_BRIGHT "|_   _|____  _| |_  " RESET "\n");
    printf(YELLOW_BRIGHT "  | |/ _ \\ \\/ / __| " RESET "\n");
    printf(YELLOW_BRIGHT "  | |  __/>  <| |_  " RESET "\n");
    printf(YELLOW_BRIGHT "  |_|\\___/_/\\_\\\\__| " RESET "\n");
    printf("\n");
    printf(YELLOW_BRIGHT "  ____                       " RESET "\n");
    printf(YELLOW_BRIGHT " / ___| __ _ _ __ ___   ___  " RESET "\n");
    printf(YELLOW_BRIGHT "| |  _ / _` | '_ ` _ \\ / _ \\ " RESET "\n");
    printf(YELLOW_BRIGHT "| |_| | (_| | | | | | |  __/ " RESET "\n");
    printf(YELLOW_BRIGHT " \\____|\\__,_|_| |_| |_|\\___| " RESET "\n");
    printf("\n");
    printf(YELLOW_BRIGHT "**************************************************" RESET "\n");
}

// Prints a gap
void print_gap(void)
{
    printf("\n\n");
}

// Print help instructions
void print_help(void)
{
    printf(WHITE "-----------------------------------------\n" RESET);
    printf(WHITE_BRIGHT "Here are available options to choose from\n" RESET);
    printf(WHITE "-----------------------------------------\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "help" RESET);              printf(WHITE "Prints available commands on screen.\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "play" RESET);              printf(WHITE "Starts or resets the game.\n");
    printf(YELLOW_BRIGHT "%-32s", "exit" RESET);              printf(WHITE "Exits the game.\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "move <direction>" RESET);  printf(WHITE "Move character north, south, east or west.\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "inventory" RESET);         printf(WHITE "Check what is in your inventory.\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "use <item>" RESET);        printf(WHITE "Use available item from your inventory.\n" RESET);
    printf(YELLOW_BRIGHT "%-32s", "inspect <item>" RESET);    printf(WHITE "Inspect available item from your inventory.\n" RESET);
    print_gap();
}

// Get user input
void user_input(unsigned int *scene)
{
    printf(WHITE_BRIGHT "What would you like to do now? -> " RESET);
    float output = user_input_logic();
    unsigned int output_switch_convert = 0;

    // Turns out switch in C doesn't support floats
    // and so I will have to do this terribleness
    // for everything to work, that's awesome...
    if (output == 0.1)      {output_switch_convert = HELP;}
    else if (output == 0.3) {output_switch_convert = EXIT_GAME;}
    else                    {output_switch_convert = 0;}

    // Work with returned value
    switch (output_switch_convert)
    {
        case HELP:
            print_help();
            break;
        case EXIT_GAME:
            *scene = 3; // I haven't declated the scenes here, too lazy to re-implement it, screw it
            break;
        default:
            printf("Invalid input. Type 'help' for list of accepted commands.\n");
            break;
    }
}

/*
 *  Container for graphics printed on the screen
*/
#include <stdio.h>

#include "graphics.h"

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

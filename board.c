#include <stdio.h>
#include "colors.h"
#include <string.h>
#include <stdlib.h>
// so that it becomes a 1 x 1 matrix;
int arr[25][25] = {0};
// names of people playing
char playerRED[100];
char playerWHITE[100];
// if 1 then RED plays first otherwiswe WHITE
int CurPlayerTurn = 1;

void DisplayBoard()

{
    system("clear");
    printf("     ");
    for (int i = 1; i < 25; i++)
    {
        printf("%02d  ", i);
    }
    printf("\n");

    for (int i = 1; i < 25; i++)
    {
        printf("%02d", i);
        printf("    ");
        for (int j = 1; j < 25; j++)
        {
            if (arr[i][j] == 0)
                printf(".   ");
            // red peg
            else if (arr[i][j] == 1)
                printf(RED_BRIGHT "R   " RESET);
            else if (arr[i][j] == 2)
                // white peg (cause red dikhta nahi hai )
                printf(WHITE_BRIGHT "W   " RESET);
        }
        printf("\n");
    }
}
void TakePlayerName()
{
    // const char* BOLD_CYAN = "\x1b[1;96m"; // Bold + Bright Cyan for the border
    // const char* MAGENTA = "\x1b[35m";     // Magenta for the text
    // const char* RESET = "\x1b[0m";        // Reset to default

    // Print the welcome message with colors
    printf("\n");
    printf(CYAN_BOLD "===================================================\n" RESET);
    printf("|          " MAGENTA "H E L L O   W E L C O M E" CYAN_BOLD "            |\n" RESET);
    printf("|               " MAGENTA "T O   T W I X T" CYAN_BOLD "                 |\n" RESET);
    printf(CYAN_BOLD "===================================================\n" RESET);
    printf("               " MAGENTA "~ Made by Parth ~" RESET "\n");
    printf("\n");

    printf(RED_BRIGHT "PLAYER RED , ENTER YOUR NAME : " WHITE_BRIGHT);
    fgets(playerRED, 100, stdin);
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    playerRED[strcspn(playerRED, "\n")] = 0;
    printf(WHITE_BRIGHT "PLAYER WHITE , ENTER YOUR NAME : " RESET);
    fgets(playerWHITE, 100, stdin);
    playerWHITE[strcspn(playerWHITE, "\n")] = 0;

    printf(CYAN_BOLD "===================================================\n" RESET);
    printf(CYAN_BOLD "WELCOME TO THE GAME" RED_BRIGHT " %s " CYAN_BOLD " AND " WHITE_BRIGHT " %s " CYAN_BOLD ". \n", playerRED, playerWHITE);
}
int ValidatingInput(int row, int column)
{
    if (row == 0 && column == 0)
    {
        printf(CYAN_BOLD "THANKYOU FOR PLAYING :)\n" RESET);
        exit(0);
    }
    else if (row > 24 || row < 1 || column > 24 || column < 1)
    {
        printf("PLEASE ENTER VALID COORDINATES :/\n");
        return 0;
    }
    else if (arr[row][column] == 1 || arr[row][column] == 2)
    {
        printf("ALREADY OCCUPIED COORDINATES :/\n");
        return 0;
    }
    else
        return 1;
}
void TakeInput()
{
    int row, column;
    while (1)
    {
        if (CurPlayerTurn == 1)
        {
            // red's turn
            printf(RED_BRIGHT "%s's" CYAN_BOLD " turn ( PLEASE ENTER THE COORDINATES ) : " RESET, playerRED);
        }
        else if (CurPlayerTurn == 2)
        {
            printf(WHITE_BRIGHT "%s's" CYAN_BOLD " turn ( PLEASE ENTER THE COORDINATES ) : " RESET, playerWHITE);
        }
        scanf("%d %d", &row, &column);
        if (ValidatingInput(row, column))
            break;
    }
            if (CurPlayerTurn == 1)
                arr[row][column] = 1;
            else
                arr[row][column] = 2;

            DisplayBoard();
            CurPlayerTurn = (CurPlayerTurn == 1) ? 2 : 1;
        
    
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char matrix[3][3];
    int row, col;
    char guess;

    srand(time(0));

    // Generate random alphabets
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            matrix[i][j] = 'A' + rand() % 26;
        }
    }

    printf("=== MEMORY GAME ===\n");
    printf("Memorize the matrix:\n\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%c ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nPress Enter after memorizing...");
    getchar();
    getchar();

    // Clear screen effect
    for(int i = 0; i < 25; i++)
        printf("\n");

    row = rand() % 3;
    col = rand() % 3;

    printf("What alphabet was at position (%d,%d)? ", row, col);
    scanf(" %c", &guess);

    if(guess == matrix[row][col])
        printf("Correct! 🎉\n");
    else
        printf("Wrong! The correct answer was %c\n", matrix[row][col]);

    return 0;
}

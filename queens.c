#include <stdio.h>

int board[10][10] = {0};
int n;

int safe(int row, int col)
{
    int i, j;

    // Column check
    for(i = 0; i < row; i++)
        if(board[i][col] == 1)
            return 0;

    // Left diagonal
    for(i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if(board[i][j] == 1)
            return 0;

    // Right diagonal
    for(i = row, j = col; i >= 0 && j < n; i--, j++)
        if(board[i][j] == 1)
            return 0;

    return 1;
}

int solve(int row)
{
    if(row == n)
        return 1;

    for(int col = 0; col < n; col++)
    {
        if(safe(row, col))
        {
            board[row][col] = 1;

            if(solve(row + 1))
                return 1;

            board[row][col] = 0;
        }
    }

    return 0;
}

int main()
{
    printf("Enter N: ");
    scanf("%d", &n);

    if(solve(0))
    {
        printf("\nSolution:\n");

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == 1)
                    printf("Q ");
                else
                    printf(". ");
            }
            printf("\n");
        }
    }
    else
    {
        printf("No Solution Exists\n");
    }

    return 0;
}
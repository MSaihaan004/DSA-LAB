#include <stdio.h>
#include <stdlib.h>

int x[20], n;

int place(int k, int i)
{
    int j;

    for (j = 1; j < k; j++)
    {
        if (x[j] == i || abs(x[j] - i) == abs(j - k))
            return 0;
    }

    return 1;
}

void printSolution()
{
    int i, j;

    printf("\nSolution:\n");

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (x[i] == j)
                printf("Q ");
            else
                printf(". ");
        }
        printf("\n");
    }
}

void nQueens(int k)
{
    int i;

    for (i = 1; i <= n; i++)
    {
        if (place(k, i))
        {
            x[k] = i;

            if (k == n)
                printSolution();
            else
                nQueens(k + 1);
        }
    }
}

int main()
{
    printf("Enter the number of queens: ");
    scanf("%d", &n);

    if (n <= 0 || n > 20)
    {
        printf("Invalid input!\n");
        return 0;
    }

    nQueens(1);

    return 0;
}
#include <stdio.h>

int max(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int n, i, j;
    int weight[20], profit[20];
    int K[20][20];
    int capacity;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    printf("Enter the profits:\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &profit[i]);

    printf("Enter the weights:\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &weight[i]);

    printf("Enter the capacity of the knapsack: ");
    scanf("%d", &capacity);

    for (i = 0; i <= n; i++)
    {
        for (j = 0; j <= capacity; j++)
        {
            if (i == 0 || j == 0)
            {
                K[i][j] = 0;
            }
            else if (weight[i] <= j)
            {
                K[i][j] = max(profit[i] + K[i - 1][j - weight[i]],
                              K[i - 1][j]);
            }
            else
            {
                K[i][j] = K[i - 1][j];
            }
        }
    }

    printf("Maximum Profit = %d\n", K[n][capacity]);

    return 0;
}
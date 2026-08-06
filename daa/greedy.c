#include <stdio.h>

int main()
{
    int n, i, j;
    float weight[20], profit[20], ratio[20];
    float capacity, totalProfit = 0, temp;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    printf("Enter the profits:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &profit[i]);

    printf("Enter the weights:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &weight[i]);

    printf("Enter the capacity of knapsack: ");
    scanf("%f", &capacity);

    for (i = 0; i < n; i++)
        ratio[i] = profit[i] / weight[i];

    /* Sort items in descending order of profit/weight ratio */
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (ratio[i] < ratio[j])
            {
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;

                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;
            }
        }
    }

    for (i = 0; i < n; i++)
    {
        if (weight[i] <= capacity)
        {
            totalProfit += profit[i];
            capacity -= weight[i];
        }
        else
        {
            totalProfit += ratio[i] * capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);

    return 0;
}
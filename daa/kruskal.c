#include <stdio.h>

#define MAX 10
#define INF 9999

int parent[MAX];

int find(int i)
{
    while (parent[i] != 0)
        i = parent[i];
    return i;
}

void uni(int i, int j)
{
    parent[j] = i;
}

int main()
{
    int cost[MAX][MAX];
    int n, i, j;
    int a, b, u, v;
    int min, mincost = 0;
    int ne = 1;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    for (i = 0; i < MAX; i++)
        parent[i] = 0;

    printf("\nEdges in the Minimum Spanning Tree:\n");

    while (ne < n)
    {
        min = INF;

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        u = find(u);
        v = find(v);

        if (u != v)
        {
            printf("%d --> %d  Cost = %d\n", a, b, min);
            mincost += min;
            uni(u, v);
            ne++;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}
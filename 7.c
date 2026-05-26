#include<stdio.h>
#define INF 999
int main()
{
    int n, i, j;
    int graph[10][10];
    int visited[10] = {0};

    int edges = 0;
    int min, u, v;
    int minCost = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);

            if(graph[i][j] == 0)
            {
                graph[i][j] = INF;
            }
        }
    }

    visited[0] = 1;

    printf("\nMinimum Spanning Tree:\n");
    printf("Edge \tWeight\n");

    while(edges < n - 1)
    {
        min = INF;

        for(i = 0; i < n; i++)
        {
            if(visited[i] == 1)
            {
                for(j = 0; j < n; j++)
                {
                    if(visited[j] == 0 && graph[i][j] < min)
                    {
                        min = graph[i][j];

                        u = i;
                        v = j;
                    }
                }
            }
        }

        printf("%d - %d \t%d\n", u, v, min);

        visited[v] = 1;

        minCost = minCost + min;

        edges++;
    }

    printf("\nMinimum Cost = %d", minCost);

    return 0;
}

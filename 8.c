
#include<stdio.h>
#define INF 999
int main()
{
    int n, i, j, source;
    int cost[10][10];
    int distance[10];
    int visited[10] = {0};

    int min, u;

    printf("\nDijkstra's Algorithm\n");

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    printf("Enter the source vertex: ");
    scanf("%d", &source);

    source = source - 1;

    for(i = 0; i < n; i++)
    {
        distance[i] = cost[source][i];
    }

    visited[source] = 1;
    distance[source] = 0;

    for(i = 0; i < n - 1; i++)
    {
        min = INF;

        for(j = 0; j < n; j++)
        {
            if(visited[j] == 0 && distance[j] < min)
            {
                min = distance[j];
                u = j;
            }
        }

        visited[u] = 1;

        for(j = 0; j < n; j++)
        {
            if(visited[j] == 0 &&
               distance[u] + cost[u][j] < distance[j])
            {
                distance[j] =
                distance[u] + cost[u][j];
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        printf("Shortest Path From %d to %d is = %d\n",
               source + 1,
               i + 1,
               distance[i]);
    }

    return 0;
} 

#include<stdio.h>
int parent[10];
int find(int v)
{
    while(parent[v] != v)
    {
        v = parent[v];
    }

    return v;
}

void unionSet(int u, int v)
{
    parent[u] = v;
}

int main()
{
    int i, j, n;
    int edge[10][3];
    int minCost = 0;

    printf("Enter number of edges: ");
    scanf("%d", &n);

    printf("Enter source destination weight:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d%d%d",
              &edge[i][0],
              &edge[i][1],
              &edge[i][2]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(edge[i][2] > edge[j][2])
            {
                int temp;

                temp = edge[i][0];
                edge[i][0] = edge[j][0];
                edge[j][0] = temp;

                temp = edge[i][1];
                edge[i][1] = edge[j][1];
                edge[j][1] = temp;

                temp = edge[i][2];
                edge[i][2] = edge[j][2];
                edge[j][2] = temp;
            }
        }
    }

    for(i = 0; i < 10; i++)
    {
        parent[i] = i;
    }

    printf("\nFollowing are the edges in the constructed MST\n");

    for(i = 0; i < n; i++)
    {
        int u = edge[i][0];
        int v = edge[i][1];
        int wt = edge[i][2];

        int p1 = find(u);
        int p2 = find(v);

        if(p1 != p2)
        {
            printf("%d -- %d = %d\n", u, v, wt);

            minCost += wt;

            unionSet(p1, p2);
        }
    }

    printf("Minimum Cost Spanning Tree: %d", minCost);

    return 0;
}

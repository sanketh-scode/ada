#include <stdio.h>
#define INF 9999
#define MAX 10

int main()
{
    int n;
    int graph[MAX][MAX];
    int selected[MAX];
    int noOfEdges = 0;
    int totalCost = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);

            if(graph[i][j] == 0)
                graph[i][j] = INF;
        }
    }

    for(int i = 0; i < n; i++)
        selected[i] = 0;

    selected[0] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(noOfEdges < n - 1)
    {
        int min = INF;
        int x = 0, y = 0;

        for(int i = 0; i < n; i++)
        {
            if(selected[i])
            {
                for(int j = 0; j < n; j++)
                {
                    if(!selected[j] && graph[i][j] < min)
                    {
                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        printf("%d - %d : %d\n", x, y, graph[x][y]);

        totalCost += graph[x][y];
        selected[y] = 1;
        noOfEdges++;
    }

    printf("\nMinimum Cost = %d\n", totalCost);

    return 0;
}
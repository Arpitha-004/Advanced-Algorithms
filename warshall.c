#include <stdio.h>

void transitiveClosure(int graph[][100], int n)
{
    int i, j, k;

    for(k=0; k<n; k++)
    {
        for(i=0; i<n; i++)
        {
            for(j=0; j<n; j++)
            {
                if(graph[i][k] && graph[k][j])
                    graph[i][j] = 1;
            }
        }
    }

    printf("Transitive closure of graph is:\n");

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
            printf("%d ", graph[i][j]);

        printf("\n");
    }
}

int main()
{
    int graph[100][100], n, i, j;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
            scanf("%d", &graph[i][j]);
    }

    transitiveClosure(graph, n);

    return 0;
}
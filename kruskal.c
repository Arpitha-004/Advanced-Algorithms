
#include <stdio.h>
#include <stdlib.h>

#define MAX 30

int parent[MAX];

int find(int x)
{
    while(parent[x] != x)
    {
        x = parent[x];
    }
    return x;
}

int compare(const void *a, const void *b)
{
    int *e1 = (int *)a;
    int *e2 = (int *)b;

    if(e1[2] < e2[2])
        return -1;
    if(e1[2] > e2[2])
        return 1;

    return 0;
}

int main()
{
    int v, e;
    int edges[MAX][3];
    int total = 0, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &v);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    if(v <= 0 || v > MAX || e < 0 || e > MAX)
    {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter edges (source destination weight):\n");

    for(int i = 0; i < e; i++)
    {
        scanf("%d %d %d",
              &edges[i][0],
              &edges[i][1],
              &edges[i][2]);

        if(edges[i][0] < 0 || edges[i][0] >= v ||
           edges[i][1] < 0 || edges[i][1] >= v)
        {
            printf("Invalid vertex\n");
            return 0;
        }
    }

    for(int i = 0; i < v; i++)
    {
        parent[i] = i;
    }

    qsort(edges, e, sizeof(edges[0]), compare);

    printf("\nEdges in Minimum Spanning Tree:\n");

    for(int i = 0; i < e && count < v-1; i++)
    {
        int a = find(edges[i][0]);
        int b = find(edges[i][1]);

        if(a != b)
        {
            printf("%d - %d : %d\n",
                   edges[i][0],
                   edges[i][1],
                   edges[i][2]);

            total = total + edges[i][2];
            count++;

            parent[a] = b;
        }
    }

    if(count != v-1)
    {
        printf("Graph is not connected\n");
        return 0;
    }

    printf("Total MST weight : %d\n", total);

    return 0;
}

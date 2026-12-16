#include <stdio.h>
#include <stdbool.h>

#define MAX_VERTICES 100

void initializeGraph(int vertices,
int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES])
{
    for(int i=0; i<vertices; i++)
    {
        for(int j=0; j<vertices; j++)
            adjacencyMatrix[i][j] = 0;
    }
}

void addEdge(int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES],
int start, int end)
{
    adjacencyMatrix[start][end] = 1;
    adjacencyMatrix[end][start] = 1;
}

void BFS(int vertices,
int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES],
int startVertex, bool visited[])
{
    int queue[MAX_VERTICES];
    int front = 0, rear = 0;
    bool first = true;

    visited[startVertex] = true;
    queue[rear++] = startVertex;

    printf("\nBFS Traversal: ");

    while(front < rear)
    {
        int vertex = queue[front++];

        if(!first)
            printf(" ");

        printf("%d", vertex);
        first = false;

        for(int i=0; i<vertices; i++)
        {
            if(adjacencyMatrix[vertex][i] == 1 && !visited[i])
            {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
}

bool isConnected(int vertices,
int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES])
{
    bool visited[MAX_VERTICES] = {false};

    BFS(vertices, adjacencyMatrix, 0, visited);

    for(int i=0; i<vertices; i++)
    {
        if(!visited[i])
            return false;
    }

    return true;
}

int main()
{
    int vertices, edges, start, end;
    int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES];

    printf("Enter the number of vertices in the graph: ");
    scanf("%d", &vertices);

    initializeGraph(vertices, adjacencyMatrix);

    printf("Enter the number of edges in the graph: ");
    scanf("%d", &edges);

    printf("Enter edges (start end):\n");
    printf("Use starting vertex as 0.\n");

    for(int i=0; i<edges; i++)
    {
        scanf("%d %d", &start, &end);
        addEdge(adjacencyMatrix, start, end);
    }

    if(isConnected(vertices, adjacencyMatrix))
        printf("The graph is connected.\n");
    else
        printf("The graph is not connected.\n");

    return 0;
}
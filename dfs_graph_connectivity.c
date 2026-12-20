#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int adj[MAX][MAX];
int visited[MAX];

void DFS(int vertex, int n)
{
    int i;

    visited[vertex] = 1;

    for (i = 0; i < n; i++)
    {
        if (adj[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

int main()
{
    int n,e,i,u,v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v): in 1 indexed \n");

    for (i = 0;i<e;i++)
    {
        scanf("%d %d", &u, &v);

        adj[u-1][v-1] = 1;
        adj[v-1][u-1] = 1;
    }

    DFS(0, n);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            printf("Graph is not connected.\n");
            return 0;
        }
    }

    printf("Graph is connected.\n");

    return 0;
}

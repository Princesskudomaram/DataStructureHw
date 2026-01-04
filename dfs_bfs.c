/*
DFS and BFS applications (Graph traversal)
Graph is given as adjacency matrix (array)

- DFS: exploring components, cycle detection (basic use)
- BFS: shortest path in unweighted graph, level-order traversal

This file demonstrates both DFS and BFS.
*/

#include <stdio.h>

#define N 4

int graph[N][N] = {
    {0, 1, 1, 0},
    {1, 0, 0, 1},
    {1, 0, 0, 1},
    {0, 1, 1, 0}};

int visited[N];

void dfs(int v)
{
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < N; i++)
    {
        if (graph[v][i] && !visited[i])
            dfs(i);
    }
}

void bfs(int start)
{
    int q[100], f = 0, b = 0;
    for (int i = 0; i < N; i++)
        visited[i] = 0;

    visited[start] = 1;
    q[b++] = start;

    while (f < b)
    {
        int u = q[f++];
        printf("%d ", u);
        for (int i = 0; i < N; i++)
        {
            if (graph[u][i] && !visited[i])
            {
                visited[i] = 1;
                q[b++] = i;
            }
        }
    }
}

int main()
{
    for (int i = 0; i < N; i++)
        visited[i] = 0;
    printf("DFS from 0: ");
    dfs(0);

    printf("\nBFS from 0: ");
    bfs(0);

    printf("\n");
    return 0;
}

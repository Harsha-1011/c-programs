#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int visited[MAX] = {0};

void dfs(int graph[][MAX], int node, int vertices) {
    visited[node] = 1;
    printf("%d ", node);
int i;
    for( i = 0; i < vertices; i++) {
        if (graph[node][i] == 1 && !visited[i]) {
            dfs(graph, i, vertices);
        }
    }
}

int main() {
    int graph[MAX][MAX] = {0};
    int vertices = 6;

    // Example Graph (Adjacency Matrix)
    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;
    graph[2][4] = graph[4][2] = 1;
    graph[3][5] = graph[5][3] = 1;
    graph[4][5] = graph[5][4] = 1;

    printf("DFS Spanning Tree:\n");
    dfs(graph, 0, vertices);

    return 0;
}

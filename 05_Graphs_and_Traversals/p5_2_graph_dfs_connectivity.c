#include <stdio.h>
#define MAX 20

int adj[MAX][MAX], vis[MAX], n;

void dfs(int v) {
    vis[v] = 1; printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (adj[v][i] == 1 && !vis[i]) dfs(i);
}

int main(void) {
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter Adjacency Matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        vis[i] = 0;
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    }
    printf("DFS Traversal starting from vertex 0: "); dfs(0); printf("\n");
    int conn = 1;
    for (int i = 0; i < n; i++) if (!vis[i]) { conn = 0; break; }
    printf("Result: The graph is %s.\n", conn ? "Connected" : "Disconnected");
    return 0;
}

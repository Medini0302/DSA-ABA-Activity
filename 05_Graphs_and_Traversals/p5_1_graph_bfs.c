#include <stdio.h>
#define MAX 20

int adj[MAX][MAX], vis[MAX], q[MAX], f = 0, b = -1;

void bfs(int start, int n) {
    vis[start] = 1; q[++b] = start;
    printf("BFS Traversal starting from vertex %d: ", start);
    while (f <= b) {
        int c = q[f++];
        printf("%d ", c);
        for (int i = 0; i < n; i++)
            if (adj[c][i] == 1 && !vis[i]) { vis[i] = 1; q[++b] = i; }
    }
    printf("\n");
}

int main(void) {
    int n, start;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter Adjacency Matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        vis[i] = 0;
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    }
    printf("Enter starting vertex (0 to %d): ", n - 1); scanf("%d", &start);
    bfs(start, n);
    return 0;
}

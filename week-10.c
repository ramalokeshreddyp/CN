 
#include <stdio.h>
#include <limits.h>

int main() {
    int n, s;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    int g[n][n];
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &g[i][j]);
    printf("Enter source vertex: ");
    scanf("%d", &s);
    int d[n], v[n], u, c;
    for (int i = 0; i < n; i++) {
        d[i] = INT_MAX;
        v[i] = 0;
    }
    d[s] = 0;
    for (int i = 0; i < n - 1; i++) {
        int m = INT_MAX;
        for (int j = 0; j < n; j++)
            if (!v[j] && d[j] < m) m = d[j], u = j;
        v[u] = 1;
        for (int j = 0; j < n; j++)
            if (!v[j] && g[u][j] && d[u] + g[u][j] < d[j])
                d[j] = d[u] + g[u][j];
    }
    printf("Shortest distances from vertex %d:\n", s);
    for (int i = 0; i < n; i++)
        printf("To %d = %d\n", i, d[i]);
    return 0;
}


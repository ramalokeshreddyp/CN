
#include <stdio.h>

#define INF 999
#define N 10

int main() {
    int n, d[N][N], rt[N][N], via[N][N];
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter cost matrix (use 999 for no link):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &d[i][j]);
            rt[i][j] = d[i][j];
            via[i][j] = j;
        }

    int ch = 1;
    while (ch) {
        ch = 0;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                for (int k = 0; k < n; k++)
                    if (rt[i][j] > d[i][k] + rt[k][j]) {
                        rt[i][j] = d[i][k] + rt[k][j];
                        via[i][j] = k;
                        ch = 1;
                    }
    }

    for (int i = 0; i < n; i++) {
        printf("\nRouting table for node %d:\n", i);
        printf("Dest\tNextHop\tDist\n");
        for (int j = 0; j < n; j++)
            printf("%d\t%d\t%d\n", j, via[i][j], rt[i][j]);
    }
    return 0;
}


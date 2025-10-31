
#include <stdio.h>
#include <stdlib.h>

#define MAX 20
int main() {
    int n, adj[MAX][MAX], visited[MAX]={0}, queue[MAX], front=0, rear=0;
    printf("Enter number of hosts: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix (1 if connected, 0 otherwise):\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&adj[i][j]);

    int root;
    printf("Enter root host for broadcast: ");
    scanf("%d",&root);

    queue[rear++]=root;
    visited[root]=1;
    printf("Broadcast tree traversal:\n");
    while(front<rear){
        int u = queue[front++];
        printf("Host %d\n",u);
        for(int v=0;v<n;v++){
            if(adj[u][v] && !visited[v]){
                queue[rear++]=v;
                visited[v]=1;
            }
        }
    }
    return 0;
}


#include <stdio.h>

#define MAX 10

int adj[MAX][MAX], visited[MAX];
int n;

// ----------- BFS -----------
void BFS(int start) {
    int queue[MAX], front = 0, rear = 0;

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("BFS Traversal: ");

    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for(int i = 0; i < n; i++) {
            if(adj[current][i] == 1 && visited[i] == 0) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

// ----------- DFS -----------
void DFS(int start) {
    printf("%d ", start);
    visited[start] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[start][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

int main() {
    int start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    // BFS
    BFS(start);

    // Reset visited for DFS
    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nDFS Traversal: ");
    DFS(start);

    return 0;
}
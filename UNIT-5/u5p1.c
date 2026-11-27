#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
int n;

void enqueue(int vertex) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear) {
        return -1;
    }
    return queue[front++];
}

int isQueueEmpty() {
    return (front == -1 || front > rear);
}

void bfs(int startVertex) {
    int i, currentVertex;

    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    visited[startVertex] = 1;
    enqueue(startVertex);

    printf("BFS Traversal: ");

    while (!isQueueEmpty()) {
        currentVertex = dequeue();
        printf("%d ", currentVertex);

        for (i = 0; i < n; i++) {
            if (adj[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int i, j, startVertex;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (%d x %d):\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &startVertex);

    if (startVertex < 0 || startVertex >= n) {
        printf("Invalid starting vertex!\n");
        return 1;
    }

    bfs(startVertex);
    return 0;
}
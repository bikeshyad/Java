#include <stdio.h>
#include <stdlib.h>

struct queue {
    int size;
    int front;
    int rear;
    int* arr;
};

int isEmpty(struct queue* q) {
    return q->rear == q->front;
}

int isFull(struct queue* q) {
    return q->rear == q->size - 1;
}

void enqueue(struct queue* q, int value) {
    if (isFull(q)) {
        printf("Queue is full\n");
    } else {
        q->rear++;
        q->arr[q->rear] = value;
        //printf("Enqueued element: %d\n", value);  // optional
    }
}

int dequeue(struct queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return -1;
    } else {
        int value = q->arr[++q->front];
        //printf("Dequeued element: %d\n", value);  // optional
        return value;
    }
}

int main() {
    struct queue* q = (struct queue*)malloc(sizeof(struct queue));
    q->size = 400;
    q->front = q->rear = 0;
    q->arr = (int*)malloc(q->size * sizeof(int));

    // BFS Implementation

    /*int graph[5][5] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 1, 1, 1, 0}
    };
    int visited[5] = {0};
    int startNode = 0;
    visited[startNode] = 1;
    enqueue(q, startNode);
    printf("BFS Traversal: ");
    while (!isEmpty(q)) {
        int currentNode = dequeue(q);
        printf("%d ", currentNode);
        for (int i = 0; i < 5; i++) {
            if (graph[currentNode][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(q, i);
            }
        }
    }
    printf("\n");
    free(q->arr);
    free(q);*/

    // Another method for BFS
    int node;
    int i = 0;
    int visited[7] = {0,0,0,0,0,0,0};
    int a[7][7] = {
        {0,1,1,1,0,0,0},
        {1,0,1,0,0,0,0},
        {1,0,1,0,0,0,0},
        {1,1,1,0,0,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0}
    };
    printf("%d",i);
    visited[i] = 1;
    enqueue(&q,i); // Enqueue i for exploration
    while(!isEmpty(&q)) // While queue is not empty
    {
        int node = dequeue(&q); // Dequeue a node for exploration
        for(int j=0;j<7;j++)
        {
            if(a[node][j] == 1 && visited[j] == 0) // Check for unvisited adjacent nodes
            {
                printf("%d",j);
                visited[j] = 1;
                enqueue(&q,j); // Enqueue the adjacent node for further exploration
            }
        }
    }
    return 0;
}

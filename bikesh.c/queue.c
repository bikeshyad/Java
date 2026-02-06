#include <stdio.h>
#include <stdlib.h>

struct queue {
    int size;
    int front;
    int rear;
    int* arr;
};

int isEmpty(struct queue* q) 
{
    if(q->rear == q->front)
    {
        return 0;
    }else{
        return 1;
    }
}

int isFull(struct queue* q) 
{
    if(q->rear == q->size - 1)
    {
        return 0;
    }else{
        return 1;
    }
}

void enqueue(struct queue* q, int value) {
    if (q->rear == q->size - 1) 
    {
        printf("Queue is full\n");
    } else {
        q->rear++;
        q->arr[q->rear] = value;
        printf("Enqueued element: %d\n", value);
    }
}

int dequeue(struct queue* q) {
    if (q->rear == q->front) 
    {
        printf("Queue is empty\n");
        return -1;
    } else {
        int value = q->rear[q->arr];
        q->rear--;
        printf("Dequeued element: %d\n", value);
        return value;
    }
}

void traverse(struct queue* q) 
    {
    if (q->rear == q->front) {
        printf("Queue is empty\n");
        return;
    }
    for (int i = q->front + 1; i <= q->rear; i++) {
        printf("Element: %d\n", q->arr[i]);
    }
}

void search(struct queue* q, int value)
    {
    if (q->rear == q->front) {
        printf("Queue is empty\n");
        return;
    }
    for (int i = q->front + 1; i <= q->rear; i++) {
        if (q->arr[i] == value) {
            printf("Element %d found at position %d\n", value, i - q->front);
            return;
        }
    }
    printf("Element %d not found in the queue\n", value);
}

int main() {
    struct queue* q = (struct queue*)malloc(sizeof(struct queue));
    q->size = 10;
    q->front = q->rear = -1;
    q->arr = (int*)malloc(q->size * sizeof(int));

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 40);
    enqueue(q, 50);

    dequeue(q);

    traverse(q);
    search(q, 30);

    return 0;
}

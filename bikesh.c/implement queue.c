#include<stdio.h>
#include<stdlib.h>
 struct queue{
    int front;
    int size;
    int rear;
    int* arr;
 };
 int isempty(struct queue* pq)
 {
    if(pq->front==pq->rear)
    {
        return 1;
    }
    else{
        return 0;
    }
 }
 int isfull(struct queue* pq)
 {
    if(pq->rear==pq->size-1)
    {
        return 1;
    }
    else{
        return 0;
    }
 }
 void enqueue(struct queue* pq,int value)
 {
    if(pq->rear==pq->size-1)
    {
        printf("queue overflow\n");
    }
    else{
        pq->rear=+1;
        pq->arr[pq->rear]=value;
        printf("%d enqueued\n",value);
    }
 }
 int dequeue(struct queue* pq)
 {
    if(pq->front==pq->rear)
    {
        printf("queue underflow\n");
        return -1;
    }
    else{
        pq->front+=1;
        int x=pq->arr[pq->rear];
        printf("%d dequed\n",x);
        return x;
    }
 }
 void traverse(struct queue* pq)
 {
    if(pq->front==pq->rear)
    {
        printf("queue is empty\n");
    }
    else{
        
    }

 }
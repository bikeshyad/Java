#include<stdio.h>
#include<stdlib.h>
#define size 6
int front =-1,rear =-1;
int queue[size];

int isempty()
{
    if(front==rear)
    {
        return 1;
    }
    else{
        return 0;
    }
}
int isfull()
{
    if(rear==size-1)
    {
        return 1;
    }
    else{
        return 0;
    
    }
}
void enqueue(int value)
{
    if(rear==size-1)
    {
        printf("queue overflows\n");

    }
    else{
        rear +=1;
        queue[rear] = value;
        printf("%d is enqueued\n",value);
    }
}
void dequeue()
{
  if(front==rear)
  {
    printf("queue underflow\n");
  }
  else{
    front+=1;
    int x=queue[front];
    printf("%d is dequeued\n",x);
  }
}
int main()
{
 enqueue(6);
  enqueue(7);
   enqueue(8);
    enqueue(9);
     enqueue(10);
      enqueue(11);
       dequeue();
      dequeue();
     dequeue();
    dequeue();
   dequeue();
  dequeue();
 dequeue();
}
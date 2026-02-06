/*
 circular queue:circular dueue ia a linear data structure 
 where last element is connected to the first element.

*/

#include<stdio.h>
#include<stdlib.h>
#define size 3
int front =-1,rear=-1;
int queue[size];

 int isempty()
 {
    if(front==-1)
    {
        return 1;
    }
    else{
        return 0;
    }
 }
 int isfull(){
    if((rear+1)%size==front)
    {
        return 1;
    }
    else{
        return 0;
    }
 }
 void endque(int value)
 {
    if(isfull()==1)
    {
        printf("queue overflow\n");
        return;
    }
    else if(front==-1)
    {
        front=0;rear=0;
    }
    else{
        rear=(rear+1)%size;
    }
    queue[rear]=value; 
    printf("%d is endqued\n", value);
     
 }
 void dequeue()
 {
    if(isempty()==1)
    {
        printf("queue underflow\n");
        return;
    }
    else if(front==rear)
    {
        printf("%d is dequeue\n",queue[front]);
        front=-1;
        rear=-1;
    }
    else{
        printf("%d is dequeue\n",queue[front]);
        front=(front+1)%size;
    }
  
 }
int main() 
{ 
    endque(5);
     endque(6);
      endque(7);
       endque(8);
       dequeue();
        dequeue();
         dequeue();
          dequeue();


}
#include <stdio.h>
#include <stdlib.h>
 
struct stack                       //structure
{
    int size;
    int top;
    int *arr;
};
 
int stackTop(struct stack* sp){           //returns peek element
    int x= sp->arr[sp->top];
    return x;
}
 
int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
 
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
 
void push(struct stack* ptr, int val){
    if(isFull(ptr)){
        printf("Stack Overflow! Cannot push %d to the stack\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}
 
int pop(struct stack* ptr){
    if(isEmpty(ptr)){
        printf("Stack Underflow! Cannot pop from the stack\n");
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;     //top=1
        return val;     //7
    }
}

void search(struct stack* ptr,int key)
{   int flag=0;
    int index=ptr->top;   
    for(int i=index;i>=0;i--)
    {
        if(ptr->arr[i]==key)
        {
            flag=1;
        }
    }
    if(flag==1){
        printf("key is present");
    }
    else{
        printf("key is not present");
    }
}
void traverse(struct stack* ptr)
{
    int index=ptr->top;
    for(int i=index;i>=0;i--){
        printf("%d element is %d\n",i,ptr->arr[i]);
    }
}
int main()
{
   struct stack sp=(struct stack)malloc(sizeof(struct stack));  //creation
   sp->size=4;
   sp->top=-1;
   sp->arr=(int *)malloc(sp->size*sizeof(int));
  push(sp,5);
  push(sp,6);
  push(sp,7);
  push(sp,8);
  traverse(sp);
 
    return 0;
}
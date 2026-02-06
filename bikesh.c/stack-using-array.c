#include<stdio.h>
#include<stdlib.h>
struct stack{
    int top;
    int size;
    int *arr;
};
 int isempty(struct stack *st)
 {
    if(st->top==-1)
    {
        return 1;
    }else{
        return 0;
    }
 }
 int isfull(struct stack *st)
 {
    if(st->top==st->size-1)
    {
        return 1;
    }else{
        return 0;
    }
 }
 int push(struct stack *st, int value)
 {
    if(st->top==st->size-1)
    {
        printf("stack is overflow\n");
        return -1;
    }else{
        st->top++;
        st->top[st->arr]=value;
        printf("%d is pushed to stack\n",value);
        return 0;
    }
 }
 int pop(struct stack *st)
 {
    if(st->top==-1)
    {
        printf("stack is underflow\n");
        return -1;
    }else{
        int x = st->arr[st->top];
        st->top--;
        printf("%d is popped from stack\n",x);
        return x;
    }
 }
 int searching(struct stack *st, int key)
 {
    for(int i = 0; i<=st->top; i++)
    {
        if(st->arr[i]==key)
        {
            printf("%d is found in stack\n",key);
            return i;
        }
    }
    printf("%d is not found in stack\n",key);
    return -1;
 }
int main()
{
    struct stack *st=(struct stack*)malloc(sizeof(struct stack));
    st->top = -1;
    st->size = 5;
    st->arr=(int*)malloc(st->size*sizeof(int));
    push(st,10);
    push(st,20);
    push(st,30);
    push(st,40);
    push(st,50);
    push(st,60);
    pop(st);
    pop(st);
    pop(st);
    pop(st);
    pop(st);
    int key = 20;
    searching(st,key);

    return 0;
}
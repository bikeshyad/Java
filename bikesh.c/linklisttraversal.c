#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* Next;
};
void linkedListTraversal(struct Node *ptr)
{
    while (ptr!=NULL)
    {
        printf("Element: %d\n",ptr->data);
        ptr = ptr->Next;
    }
}

int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;
    
    //Allocate memory for nodes in the linked list   
    head= (struct Node *)malloc(sizeof(struct Node));
    second= (struct Node *)malloc(sizeof(struct Node));
    third= (struct Node *)malloc(sizeof(struct Node));
    fourth= (struct Node *)malloc(sizeof(struct Node));

    //link first and second
    head->data=7;
    head->Next=second;

    //link second and third
    second->data=11;
    second->Next=third;

    //link third and fourth
    third->data=41;
    third->Next=fourth;

    //Terminate thr=e list at the third node
    fourth->data=66;
    fourth->Next=NULL;

    linkedListTraversal(head);

           

    return 0;
}
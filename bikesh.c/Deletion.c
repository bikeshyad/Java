#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node * Next;
};

void linkListtraversal(struct Node *ptr)
{
    while(ptr!=NULL){
        printf("Element: %d\n",ptr->data);
        ptr = ptr->Next;

    }
}

// case 1: Deleting the first element from the linked list
struct Node * deleteFirst(struct Node * head){
    struct Node * ptr = head;
    head = head->Next;
    free(ptr);
    return head;
}

struct Node * deleteAtIndex(struct Node * head, int index){
    struct Node * p = head;
        struct Node * q = head->Next;
        for(int i = 0; i< index-1; i++)
        {
            p = p->Next;
             q = q->Next;
        }

        p->Next = q->Next;
        free(q);
        return head;


}

struct Node * deleteAtLast(struct Node * head){
    struct Node * p = head;
        struct Node * q = head->Next;
        while(q->Next!=NULL){
            p = p->Next;
             q = q->Next;

        }

        p->Next = NULL;
        free(q);
        return head;


}
int main(){

    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;

    head = (struct Node*) malloc (sizeof(struct Node));
     second = (struct Node*) malloc (sizeof(struct Node));
      third = (struct Node*) malloc (sizeof(struct Node));
       fourth = (struct Node*) malloc (sizeof(struct Node));

        head->data=4;
        head->Next = second;

       second->data = 3;
       second->Next = third;

       third->data = 8;
       third->Next = fourth;

       fourth->data = 1;
       fourth->Next = NULL;


       printf("Linked list before deletion\n");
       linkListtraversal(head);
       
       
       //head = deleteFirst(head);//for deleting first element of the linked list
       head = deleteAtIndex(head, 2);
    //    head = deleteAtLast(head);
       printf("Linked list after deletion\n");
       linkListtraversal(head); 
       



    return 0;
}
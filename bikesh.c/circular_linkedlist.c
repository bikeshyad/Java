#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
// void linkListTraversal(struct node* head)
// {
//    struct node* ptr = head;
//    printf("Element is %d\n",ptr->data);
//    ptr = ptr->next;

//    while(ptr!=head)
//    {
//     printf("Element is %d\n",ptr->data);
//    ptr = ptr->next;
//    }  
// }

// ANOTHER METHOD

void linkListTraversal(struct node* head)
{
   struct node* ptr = head;
   do{
    printf("Element is %d\n",ptr->data);
   ptr = ptr->next;
   } while(ptr!=head); 
}

struct node* insertAtFirst(struct node* head, int data)
{
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node* p = head->next;
    while(p->next!=head)
    {
        p=p->next;
        // At this point p points to the last node of this circular link list.
    }
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;

}

int main()
{
    struct node* head = (struct node*)malloc(sizeof(struct node));
    struct node* second = (struct node*)malloc(sizeof(struct node));
    struct node* third = (struct node*)malloc(sizeof(struct node));
    struct node* fourth = (struct node*)malloc(sizeof(struct node));

    head->data=4;
    head->next=second;

    second->data=3;
    second->next=third;

    third->data=6;
    third->next=fourth;

    fourth->data=1;
    fourth->next=head;

    printf("Element before insersion:\n");
    linkListTraversal(head);
    head = insertAtFirst(head,56);
    printf("Element after insersion:\n");
    linkListTraversal(head);

    return 0;
}
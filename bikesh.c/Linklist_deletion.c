#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
void linkListTraversal(struct node* ptr)
{
    while(ptr!=NULL)
    {
        printf("Element: %d\n",ptr->data);
        ptr = ptr->next;
    }
}
struct node* deleteAtFirst(struct node* head)
{
    struct node* p = head;
    head = head->next;
    free(p);
    return head;
}
// struct node* deleteAtIndex(struct node* head, int index)
// {
//     struct node* p = head;
//     int i = 0;
//     while(i!=index-1)
//     {
//         p=p->next;
//         i++;
//     }
//     struct node*q = p->next;
//     p->next=q->next;
//     free(q);
//     return head;
// }

// ANOTHER METHOD FOR INSERT AT INDEX

struct node* deleteAtIndex(struct node* head, int index)
{
    struct node* p = head;
    struct node* q = p->next;
    int i = 0;
    for(int i = 0; i<index-1;i++)
    {
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
}

struct node* deleteAtLast(struct node* head)
{
    struct node* p = head;
    struct node* q = head->next;
    while(q->next!=NULL)
    {
       p = p->next;
       q = q->next; 
    }
    p->next = NULL;
    free(q);
    return head;
}

int main()
{
    struct node* head = (struct node*)malloc(sizeof(struct node));
    struct node* second = (struct node*)malloc(sizeof(struct node));
    struct node* third = (struct node*)malloc(sizeof(struct node));
    struct node* fourth = (struct node*)malloc(sizeof(struct node));

    head->data=7;
    head->next=second;

    second->data=11;
    second->next=third;

    third->data=66;
    third->next=fourth;

    fourth->data=20;
    fourth->next=NULL;

    printf("Element before deletion\n");
    linkListTraversal(head);
    head = deleteAtFirst(head);
    //head = deleteAtIndex(head, 2);
    //head = deleteAtLast(head);
    printf("Element after deletion\n");
    linkListTraversal(head);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int data){
    struct node *n; // creating a node pointer
    n = (struct node*)malloc(sizeof(struct node)); // Allocating memory in the heep
    n->data = data; // setting the data
    n->left = NULL; // setting the left and right children to NULL
    n->right = NULL; // setting the left and right children to NULL
    return n; // Finally returning the created node
}
int main(){
    /*
    // creating the root node
    struct node *p;
    p = (struct node*)malloc(sizeof(struct node));
    p->data = 2;
    p->left = NULL;
    p->right = NULL;

    // creating the second node
     struct node *p1;
    p1 = (struct node*)malloc(sizeof(struct node));
    p->data = 1;
    p->left = NULL;
    p->right = NULL;

    // creating the second node
     struct node *p2;
    p2 = (struct node*)malloc(sizeof(struct node));
    p->data = 4;
    p->left = NULL;
    p->right = NULL;

    // Linking the root node with left and right

    p->left = p1;
    p->right = p2;
    */
   
    // creating the root node
    struct node *p = createNode(2);
    struct node *p1 = createNode(1);
    struct node *p2 = createNode(4);

    // Linking the root node with left and right

    p->left = p1;
    p->right = p2;

    return 0;
}
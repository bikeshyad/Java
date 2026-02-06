#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* insert(struct node* root, int data)
{
    if(root == NULL)
    {
        struct node* newNode = (struct node*)malloc(sizeof(struct node));
        newNode->data = data;
        newNode->left = newNode->right = NULL;
        return newNode;
    }

    if(data < root->data)
        root->left = insert(root->left, data);
    else
        root->right = insert(root->right, data);

    return root;
}
void preorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }else{
    
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
    }
}

void inorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }else{
    
    
    preorder(root->left);
    printf("%d ",root->data);
    preorder(root->right);
    }
}

void postorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }else{
    
    
    preorder(root->left);
    preorder(root->right);
    printf("%d ",root->data);
    }
}
int main()
{
    struct node* root = NULL;
    root=insert(root,1);
    insert(root,2);
    insert(root,4);
    insert(root,7);
    insert(root,9);
    insert(root,5);
    insert(root,8);

    printf("Preorder traversal\n");
    preorder(root);
    printf("\ninorder traversal\n");
    inorder(root);
    printf("\nPostorder traversal\n");
    postorder(root);
    return 0;
}
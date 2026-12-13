#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left,*right;
};
struct node *insert(struct node *root,int x){
    if(root==NULL){
        struct node *newnode=(struct node*)malloc(sizeof(struct node));
        newnode->data=x;
        newnode->left=NULL;
        newnode->right=NULL;
        return newnode;
    }
    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);
    return root;
}
void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
void preorder(struct node *root){
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}
void display(struct node *root,int space){
    int i;
    if(root==NULL)
        return;
    space+=5;
    display(root->right,space);
    printf("\n");
    for(i=5;i<space;i++)
        printf(" ");
    printf("%d\n",root->data);
    display(root->left,space);
}
int main(){
    struct node *root=NULL;
    int n,x,i;
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    printf("Enter %d integers:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&x);
        root=insert(root,x);
    }
    printf("\nInorder Traversal: ");
    inorder(root);
    printf("\nPreorder Traversal: ");
    preorder(root);
    printf("\nPostorder Traversal: ");
    postorder(root);
    printf("\n\nBinary Search Tree:\n");
    display(root,0);
    return 0;
}

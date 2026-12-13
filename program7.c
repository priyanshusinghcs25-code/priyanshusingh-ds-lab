#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev,*next;
};
struct node *head=NULL;
void create(){
    int n,i;
    struct node *newnode,*temp;
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&newnode->data);
        newnode->prev=NULL;
        newnode->next=NULL;
        if(head==NULL)
            head=newnode;
        else{
            temp=head;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
            newnode->prev=temp;
        }
    }
}
void insertLeft(){
    int x,key;
    struct node *newnode,*temp;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    printf("Enter value before which to insert: ");
    scanf("%d",&key);
    temp=head;
    while(temp!=NULL&&temp->data!=key)
        temp=temp->next;
    if(temp==NULL){
        printf("Element Not Found\n");
        return;
    }
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter new data: ");
    scanf("%d",&x);
    newnode->data=x;
    newnode->prev=temp->prev;
    newnode->next=temp;
    if(temp->prev!=NULL)
        temp->prev->next=newnode;
    else
        head=newnode;
    temp->prev=newnode;
}
void deleteValue(){
    int x;
    struct node *temp=head;
    printf("Enter value to delete: ");
    scanf("%d",&x);
    while(temp!=NULL&&temp->data!=x)
        temp=temp->next;
    if(temp==NULL){
        printf("Element Not Found\n");
        return;
    }
    if(temp->prev!=NULL)
        temp->prev->next=temp->next;
    else
        head=temp->next;
    if(temp->next!=NULL)
        temp->next->prev=temp->prev;
    free(temp);
    printf("Element Deleted\n");
}
void display(){
    struct node *temp=head;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n1.Create\n2.Insert Left\n3.Delete Specific Value\n4.Display\n5.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            create();
        else if(ch==2)
            insertLeft();
        else if(ch==3)
            deleteValue();
        else if(ch==4)
            display();
        else if(ch==5)
            break;
        else
            printf("Invalid Choice\n");
    }
    return 0;
}

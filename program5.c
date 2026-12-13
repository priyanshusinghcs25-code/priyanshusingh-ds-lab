#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
void create(){
    int n,i;
    struct node *temp,*newnode;
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        if(head==NULL)
            head=newnode;
        else{
            temp=head;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
        }
    }
}
void deleteFirst(){
    struct node *temp;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    temp=head;
    head=head->next;
    printf("Deleted: %d\n",temp->data);
    free(temp);
}
void deleteLast(){
    struct node *temp,*prev;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    if(head->next==NULL){
        printf("Deleted: %d\n",head->data);
        free(head);
        head=NULL;
        return;
    }
    temp=head;
    while(temp->next!=NULL){
        prev=temp;
        temp=temp->next;
    }
    printf("Deleted: %d\n",temp->data);
    prev->next=NULL;
    free(temp);
}
void deleteValue(){
    int x;
    struct node *temp,*prev=NULL;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    printf("Enter value to delete: ");
    scanf("%d",&x);
    temp=head;
    while(temp!=NULL&&temp->data!=x){
        prev=temp;
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Element Not Found\n");
        return;
    }
    if(prev==NULL)
        head=temp->next;
    else
        prev->next=temp->next;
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
        printf("\n1.Create\n2.Delete First\n3.Delete Specific Element\n4.Delete Last\n5.Display\n6.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            create();
        else if(ch==2)
            deleteFirst();
        else if(ch==3)
            deleteValue();
        else if(ch==4)
            deleteLast();
        else if(ch==5)
            display();
        else if(ch==6)
            break;
        else
            printf("Invalid Choice\n");
    }
    return 0;
}

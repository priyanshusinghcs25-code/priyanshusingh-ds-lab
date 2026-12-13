#include<stdio.h>
#define MAX 5
int queue[MAX],front=-1,rear=-1;
void insert(){
    int x;
    if((rear+1)%MAX==front){
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d",&x);
    if(front==-1)
        front=0;
    rear=(rear+1)%MAX;
    queue[rear]=x;
    printf("Element inserted\n");
}
void delete(){
    if(front==-1){
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted element: %d\n",queue[front]);
    if(front==rear)
        front=rear=-1;
    else
        front=(front+1)%MAX;
}
void display(){
    int i;
    if(front==-1){
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue elements: ");
    i=front;
    while(1){
        printf("%d ",queue[i]);
        if(i==rear)
            break;
        i=(i+1)%MAX;
    }
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            insert();
        else if(ch==2)
            delete();
        else if(ch==3)
            display();
        else if(ch==4)
            break;
        else
            printf("Invalid Choice\n");
    }
    return 0;
}

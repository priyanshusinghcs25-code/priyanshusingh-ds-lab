#include<stdio.h>
#define MAX 5
int queue[MAX],front=-1,rear=-1;
void insert(){
    int x;
    if(rear==MAX-1){
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d",&x);
    if(front==-1)
        front=0;
    rear++;
    queue[rear]=x;
    printf("Element inserted\n");
}
void delete(){
    if(front==-1||front>rear){
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted element: %d\n",queue[front]);
    front++;
    if(front>rear)
        front=rear=-1;
}
void display(){
    int i;
    if(front==-1){
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue elements: ");
    for(i=front;i<=rear;i++)
        printf("%d ",queue[i]);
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

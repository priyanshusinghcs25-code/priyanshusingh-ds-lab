#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node*next;
};
struct Node*top=NULL;
struct Node*front=NULL;
struct Node*rear=NULL;
void push(int x){
struct Node*n=(struct Node*)malloc(sizeof(struct Node));
n->data=x;
n->next=top;
top=n;
}
void pop(){
if(top==NULL){
printf("Stack Underflow\n");
return;
}
struct Node*t=top;
printf("Popped: %d\n",top->data);
top=top->next;
free(t);
}
void displayStack(){
struct Node*t=top;
if(t==NULL){
printf("Stack Empty\n");
return;
}
while(t!=NULL){
printf("%d ",t->data);
t=t->next;
}
printf("\n");
}
void enqueue(int x){
struct Node*n=(struct Node*)malloc(sizeof(struct Node));
n->data=x;
n->next=NULL;
if(rear==NULL){
front=rear=n;
return;
}
rear->next=n;
rear=n;
}
void dequeue(){
if(front==NULL){
printf("Queue Underflow\n");
return;
}
struct Node*t=front;
printf("Dequeued: %d\n",front->data);
front=front->next;
if(front==NULL)rear=NULL;
free(t);
}
void displayQueue(){
struct Node*t=front;
if(t==NULL){
printf("Queue Empty\n");
return;
}
while(t!=NULL){
printf("%d ",t->data);
t=t->next;
}
printf("\n");
}
int main(){
int c,v;
while(1){
printf("\n1.Push 2.Pop 3.DisplayStack 4.Enqueue 5.Dequeue 6.DisplayQueue 7.Exit\nChoice: ");
scanf("%d",&c);
switch(c){
case 1:
printf("Value: ");
scanf("%d",&v);
push(v);
break;
case 2:
pop();
break;
case 3:
displayStack();
break;
case 4:
printf("Value: ");
scanf("%d",&v);
enqueue(v);
break;
case 5:
dequeue();
break;
case 6:
displayQueue();
break;
case 7:
exit(0);
default:
printf("Invalid\n");
}
}
return 0;
}

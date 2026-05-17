#include<stdio.h>
#define MAX 100
int queue[MAX];
int rear=-1;
int front=-1;
int isEmpty(){
    return(front == -1 || front > rear);

}
int isfull(){
    return(rear == MAX -1);
}
void enqueue(){
    int x;
    if(isfull()){
        printf("Queue is overflow");
        return;
    }
    printf("Enter the Data:");
    scanf("%d",&x);
    if(front == -1){
        front = 0;
    }
    rear++;
    queue[rear]=x;
}
void dequeue(){
    if(isEmpty()){
        printf("Queue is Underflow");
        return;
    }
    printf("Deleted queue:%d\n",queue[front]);
    front++;
    if (front > rear){
        front=rear=-1;
    }

}
void display(){
    int i;
    if(isEmpty()){
        printf("List is underflow..");
        return;
    }
    printf("Queue Elements is \n");
    for(i=front;i<=rear;i++){
        printf("Queue : %d\n",queue[i]);
    }

}
int main(){
    enqueue();
    enqueue();
    enqueue();
    dequeue();
    display();
}
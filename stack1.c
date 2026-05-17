#include<stdio.h>
#define MAX 100
int stack[MAX];
int top=-1;
int isEmpty(){
    return (top == -1);
}
int isfull(){
    return (top == MAX - 1);
}
void push(){
    int x;
    if(isfull()){
        printf("Stack is overflow");
        return;
    }
    printf("Enter Here:");
    scanf("%d",&x);
    top++;
    stack[top] = x;
}
void pop(){
    if(isEmpty()){
        printf("Stack is underflow");
        return;
    }
    printf("Element is Successfully pop\n",stack[top]);
    top--;
}
void peek(){
    if(isEmpty()){
        printf("Stack is underflow");
        return;
    }
    printf("Peek Element of the Stack is:%d\n",stack[top]);
}
void Display(){
    if(isEmpty()){
        printf("Stack is Empty...");
        return;
    }
    for(int i=top;i>=0;i--){
        printf("Elements are : %d\n",stack[i]);
    }
}
int main(){
    push();
    push();
    peek();
    pop();
    Display();


}
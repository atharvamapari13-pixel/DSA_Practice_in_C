#include<stdio.h>
#include<stdlib.h>
struct Stack{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct Stack* ptr){
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }

}
int isFull(struct Stack* ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    // struct Stack s;
    // s.size=80;
    // s.top=-1;
    // s.arr=(int *) malloc(s.size * sizeof(int));
    // return 0;
    struct Stack *sp=(struct stack *) malloc(sizeof(struct Stack));
    sp->size=10;
    sp->top=-1;
    sp->arr=(int *) malloc(sp->size * sizeof(int));

    return 0;




}
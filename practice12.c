#include<stdio.h>
#include<stdlib.h>
int binary(int arr[],int right,int left,int key){
//int mid=(right+left) / 2;
    while(left<=right){
        int mid=(right+left) / 2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>left){
            left=mid+1;
        }
        else{
            right=mid-1;
        }
    }
    return -1
}
int linear(int arr[],int n, int key){
    //int found=0;
    for(int i=0; i<n; i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}
int bubble_sort(int arr[],int n){
    int temp;
    for(int i=0; i<n; i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j-1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }

    }
}
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node1{
    int data1;
    struct node *nextnode;
    struct node *prev;
};
struct node *head1=NULL;
void Display(){
    struct node *temp;
    if(head==NULL){
        printf("List is Empty...");
    }
    temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
void first(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter here:");
    scanf("%d",&newnode->data);
    head->next=newnode;
    newnode=head;
}
void first1(){
    struct node1 *newnode1;
    newnode1=(struct node1*)malloc(sizeof(struct node));
    printf("Enter here:");
    scanf("%d",&newnode1->data1);
    newnode1->prev=NULL;
    newnode1->nextnode=head1;
    if(head1!=NULL){
        head1->prev=newnode1;
    }
    head1=newnode1;
}
void end(){
    struct node *newnode, *temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter Here:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        return;
    }
    temp=head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    temp=newnode;
}
void end_1(){
    struct node1 *newnode1, *temp;
    newnode1=(struct node1*)malloc(sizeof(struct node1));
    printf("Enter Here:");
    scanf("%d",&newnode1->data1);
    newnode1->nextnode=NULL;
    if(head==NULL){
        newnode1->prev=NULL;
        head=newnode1;
    }
    temp=head1;
    while(temp->nextnode != NULL){
        temp=temp->nextnode;
    }
    temp->nextnode=newnode1;
    temp=newnode1;

}
void pos(){
    struct node *newnode, *temp;
    int i,pos;

    printf("Enter Here Position:");
    scanf("%d",&pos);
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter Here:");
    scanf("%d",&newnode->data);
    temp=head;
    for(i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp=newnode;
}
void pos_1(){
    struct node1 *newnode, *temp;
    int i,pos;
    printf("Enter Here Position:");
    scanf("%d",&pos);
    newnode=(struct node1*)malloc(sizeof(struct node1));
    printf("Enter Here:");
    scanf("%d",&newnode->data1);
    temp=head;
    for(i=1;i<pos-1;i++){
        temp=temp->nextnode;
    }
    newnode->nextnode=temp->nextnode;
    newnode->prev=temp;

}
void delete(){
    struct node *temp;
    temp=head;
    head=head->next;
    free(temp);
}
void delete_end(){
    struct node *temp, *prev;
    if(head==NULL){
        head=NULL;
    }
    temp=head;
    while(temp->next != NULL){
        prev=temp;
        temp=temp->next;
    }
    if(temp == head){
        head=NULL;
    }
    else{
        prev->next=NULL;
    }
    free(temp);
}
int main(){


}
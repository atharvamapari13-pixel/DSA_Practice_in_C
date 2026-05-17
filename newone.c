 #include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *head=NULL;

void display(){
    struct node *temp=head;

    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void first(){
    struct node *newnode;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter Data: ");
    scanf("%d",&newnode->data);

    newnode->next=head;
    head=newnode;
}

void end(){
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter Data: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;

    if(head==NULL){
        head=newnode;
        return;
    }

    temp=head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    temp->next=newnode;
}

void pos(){
    struct node *newnode,*temp;
    int pos,i;

    printf("Enter Position: ");
    scanf("%d",&pos);

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter Data: ");
    scanf("%d",&newnode->data);

    temp=head;

    for(i=1;i<pos-1;i++){
        temp=temp->next;
    }

    newnode->next=temp->next;
    temp->next=newnode;
}

void Del_first(){
    struct node *temp;

    if(head==NULL){
        printf("List is Empty\n");
        return;
    }

    temp=head;
    head=head->next;

    free(temp);
}

void Del_last(){
    struct node *temp,*prev;

    if(head==NULL){
        printf("List is Empty\n");
        return;
    }

    temp=head;

    while(temp->next!=NULL){
        prev=temp;
        temp=temp->next;
    }

    if(temp==head){
        head=NULL;
    }
    else{
        prev->next=NULL;
    }

    free(temp);
}

void Del_pos(){
    struct node *temp,*nextnode;
    int pos,i;

    printf("Enter Position: ");
    scanf("%d",&pos);

    temp=head;

    for(i=1;i<pos-1;i++){
        temp=temp->next;
    }

    nextnode=temp->next;
    temp->next=nextnode->next;

    free(nextnode);
}

void search(){
    struct node *temp=head;
    int key,pos=1;

    printf("Enter element to search: ");
    scanf("%d",&key);

    while(temp!=NULL){
        if(temp->data==key){
            printf("Element found at position %d\n",pos);
            return;
        }
        temp=temp->next;
        pos++;
    }

    printf("Element not found\n");
}

int main(){

    int choice;

    while(1){

        printf("\n--- Singly Linked List Menu ---\n");
        printf("1.Insert at Beginning\n");
        printf("2.Insert at End\n");
        printf("3.Insert at Position\n");
        printf("4.Delete from Beginning\n");
        printf("5.Delete from End\n");
        printf("6.Delete from Position\n");
        printf("7.Display\n");
        printf("8.Search\n");
        printf("9.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){

            case 1: first(); break;
            case 2: end(); break;
            case 3: pos(); break;
            case 4: Del_first(); break;
            case 5: Del_last(); break;
            case 6: Del_pos(); break;
            case 7: display(); break;
            case 8: search(); break;
            case 9: exit(0);

            default: printf("Invalid Choice\n");
        }
    }
}
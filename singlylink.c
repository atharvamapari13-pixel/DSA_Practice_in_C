#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct node* head = NULL;

/* Display */
void Display(){
    struct node* temp = head;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

/* Insert First */
void Insert_first(){
    struct node* newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = head;
    head = newnode;
}

/* Insert Last */
void Insert_last(){
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = NULL;

    if(head == NULL){
        head = newnode;
        return;   // FIXED
    }

    temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newnode;
}

/* Insert Position */
void insert_pos(){
    struct node *newnode, *temp = head;
    int pos, i;

    printf("Enter Position: ");
    scanf("%d",&pos);

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    if(pos == 1){
        newnode->next = head;
        head = newnode;
        return;
    }

    for(i=1; i<pos-1; i++){
        temp = temp->next;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

/* Delete First */
void Delete_first(){
    struct node *temp;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

/* Delete Last */
void Delete_last(){
    struct node *temp, *prev = NULL;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    temp = head;

    while(temp->next != NULL){
        prev = temp;
        temp = temp->next;
    }

    if(prev == NULL){
        head = NULL;
    }
    else{
        prev->next = NULL;
    }

    free(temp);
}

/* Delete Position */
void Delete_pos(){
    struct node *temp = head, *nextnode;
    int i, pos;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    printf("Enter Position: ");
    scanf("%d",&pos);

    if(pos == 1){
        head = head->next;
        free(temp);
        return;
    }

    for(i=1; i<pos-1; i++){
        temp = temp->next;
    }

    nextnode = temp->next;
    temp->next = nextnode->next;
    free(nextnode);
}

/* Reverse */
void reverse(){
    struct node *nextnode = NULL;
    struct node *temp = head;
    struct node *prev = NULL;

    while(temp != NULL){
        nextnode = temp->next;
        temp->next = prev;
        prev = temp;
        temp = nextnode;
    }

    head = prev;

    printf("Linked List Reversed Successfully\n");
}

/* Main */
int main(){
    Insert_first();
    Insert_last();
    Insert_last();
    insert_pos();

    Display();

    Delete_first();
    Display();

    Delete_last();
    Display();

    Delete_pos();
    Display();

    reverse();
    Display();

    return 0;
}
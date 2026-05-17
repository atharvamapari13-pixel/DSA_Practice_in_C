#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

void Display(){
    struct node *temp=head;

    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    while(temp!=NULL){
        printf("%d <-> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void insert_first(int value){
    struct node *newnode=(struct node*)malloc(sizeof(struct node));

    newnode->data=value;
    newnode->prev=NULL;
    newnode->next=head;

    if(head!=NULL){
        head->prev=newnode;
    }

    head=newnode;
}

void insert_end(int value){
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;

    if(head==NULL){
        newnode->prev=NULL;
        head=newnode;
        return;
    }

    struct node *temp=head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    temp->next=newnode;
    newnode->prev=temp;
}

void insert_pos(int value,int pos){
    if(pos==1){
        insert_first(value);
        return;
    }

    struct node *temp=head;
    int i;

    for(i=1;i<pos-1 && temp!=NULL;i++){
        temp=temp->next;
    }

    if(temp==NULL){
        printf("Invalid Position\n");
        return;
    }

    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;

    newnode->next=temp->next;
    newnode->prev=temp;

    if(temp->next!=NULL){
        temp->next->prev=newnode;
    }

    temp->next=newnode;
}

void Delete_first(){
    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    struct node *temp=head;
    head=head->next;

    if(head!=NULL){
        head->prev=NULL;
    }

    free(temp);
}

void Delete_end(){
    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    struct node *temp=head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    if(temp->prev!=NULL){
        temp->prev->next=NULL;
    } else {
        head=NULL;
    }

    free(temp);
}

void Delete_pos(int pos){
    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    struct node *temp=head;
    int i;

    if(pos==1){
        Delete_first();
        return;
    }

    for(i=1;i<pos && temp!=NULL;i++){
        temp=temp->next;
    }

    if(temp==NULL){
        printf("Invalid Position\n");
        return;
    }

    if(temp->prev!=NULL){
        temp->prev->next=temp->next;
    }

    if(temp->next!=NULL){
        temp->next->prev=temp->prev;
    }

    free(temp);
}

void search(int key){
    struct node *temp=head;
    int pos=1;

    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    while(temp!=NULL){
        if(temp->data==key){
            printf("Element found at position %d\n",pos);
            return;
        }
        temp=temp->next;
        pos++;
    }

    printf("Element not found...\n");
}

void reverse_list(){
    struct node *temp=NULL;
    struct node *current=head;

    if(head==NULL){
        printf("List is Empty...\n");
        return;
    }

    while(current!=NULL){
        temp=current->prev;
        current->prev=current->next;
        current->next=temp;
        current=current->prev;
    }

    if(temp!=NULL){
        head=temp->prev;
    }

    printf("List reversed successfully\n");
}

int main(){
    int choice, val, pos, key;

    while(1){
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1.Insert at Beginning\n");
        printf("2.Insert at End\n");
        printf("3.Insert at Position\n");
        printf("4.Delete from Beginning\n");
        printf("5.Delete from End\n");
        printf("6.Delete from Position\n");
        printf("7.Display\n");
        printf("8.Search\n");
        printf("9.Reverse\n");
        printf("10.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter data: ");
                scanf("%d",&val);
                insert_first(val);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d",&val);
                insert_end(val);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d",&val);
                printf("Enter position: ");
                scanf("%d",&pos);
                insert_pos(val,pos);
                break;

            case 4:
                Delete_first();
                break;

            case 5:
                Delete_end();
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d",&pos);
                Delete_pos(pos);
                break;

            case 7:
                Display();
                break;

            case 8:
                printf("Enter element: ");
                scanf("%d",&key);
                search(key);
                break;

            case 9:
                reverse_list();
                break;

            case 10:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
}
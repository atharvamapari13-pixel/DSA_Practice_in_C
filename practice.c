#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Display
void display(){
    struct node *temp = head;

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

// Insert at beginning
void insert_first(){
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;
}

// Insert at end
void end(){
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if(head == NULL){
        head = newnode;
        return;
    }

    temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newnode;
}

// Insert at position
void position(){
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(pos == 0){
        newnode->next = head;
        head = newnode;
        return;
    }

    temp = head;
    for(i = 0; i < pos-1 && temp != NULL; i++){
        temp = temp->next;
    }

    if(temp == NULL){
        printf("Invalid position\n");
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// Delete first
void delete_first(){
    struct node *temp;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

// Delete last
void delete_last(){
    struct node *temp = head, *prev = NULL;

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    while(temp->next != NULL){
        prev = temp;
        temp = temp->next;
    }

    if(prev == NULL){
        head = NULL;
    } else {
        prev->next = NULL;
    }

    free(temp);
}

// Delete at position
void delete_pos(){
    struct node *temp = head, *prev = NULL;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(head == NULL){
        printf("List is Empty...\n");
        return;
    }

    if(pos == 0){
        head = head->next;
        free(temp);
        return;
    }

    for(i = 0; i < pos && temp != NULL; i++){
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL){
        printf("Invalid position\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
}

// Search
void search(){
    int key, pos = 0;
    struct node *temp = head;

    printf("Enter key: ");
    scanf("%d", &key);

    while(temp != NULL){
        if(temp->data == key){
            printf("Found at position %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }

    printf("Not found\n");
}

// Main
int main(){
    int choice;

    while(1){
        printf("\n1.Insert First\n2.Insert End\n3.Insert Position\n");
        printf("4.Delete First\n5.Delete Last\n6.Delete Position\n");
        printf("7.Display\n8.Search\n9.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1: insert_first(); break;
            case 2: end(); break;
            case 3: position(); break;
            case 4: delete_first(); break;
            case 5: delete_last(); break;
            case 6: delete_pos(); break;
            case 7: display(); break;
            case 8: search(); break;
            case 9: exit(0);
            default: printf("Invalid choice\n");
        }
    }
}
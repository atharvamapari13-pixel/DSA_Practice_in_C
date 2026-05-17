#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void insert_begin()
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = head;
    head = newnode;
}

void insert_end()
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = NULL;

    if(head == NULL)
    {
        head = newnode;
        return;
    }

    struct node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newnode;
}

void insert_pos()
{
    int pos,i;
    struct node *newnode,*temp;

    printf("Enter position: ");
    scanf("%d",&pos);

    if(pos == 1)
    {
        insert_begin();
        return;
    }

    temp = head;

    for(i=1;i<pos-1 && temp!=NULL;i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;
}

void delete_begin()
{
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;
    head = head->next;
    free(temp);
}

void delete_end()
{
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head, *prev = NULL;

    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    if(prev == NULL)  // only one node
        head = NULL;
    else
        prev->next = NULL;

    free(temp);
}

void delete_pos()
{
    int pos,i;
    struct node *temp=head,*nextnode;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    if(pos == 1)
    {
        delete_begin();
        return;
    }

    for(i=1;i<pos-1 && temp->next!=NULL;i++)
    {
        temp = temp->next;
    }

    if(temp->next == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    nextnode = temp->next;
    temp->next = nextnode->next;

    free(nextnode);
}

void search()
{
    int key,pos=1;
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d",&key);

    while(temp != NULL)
    {
        if(temp->data == key)
        {
            printf("Element found at position %d\n",pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("Element not found\n");
}

void reverse_list()
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode = NULL;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head = prev;
    printf("List reversed successfully\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1.Insert at Beginning\n");
        printf("2.Insert at End\n");
        printf("3.Insert at Position\n");
        printf("4.Delete from Beginning\n");
        printf("5.Delete from End\n");
        printf("6.Delete from Position\n");
        printf("7.Display\n");
        printf("8.Search\n");
        printf("9.Reverse List\n");
        printf("10.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: insert_begin(); break;
            case 2: insert_end(); break;
            case 3: insert_pos(); break;
            case 4: delete_begin(); break;
            case 5: delete_end(); break;
            case 6: delete_pos(); break;
            case 7: display(); break;
            case 8: search(); break;
            case 9: reverse_list(); break;
            case 10: exit(0);
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}
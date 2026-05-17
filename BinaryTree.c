#include<stdio.h>
struct node{
    int data;
    struct node* lchild;
    struct node* rchild;

};
void preorder(struct node* ptr){
    if(ptr == NULL){
        return;
    }
    printf("%d",ptr->data);
    preorder(ptr->lchild);
    preorder(ptr->rchild);
}
void inorder(struct node* ptr){
    if(ptr == NULL){
        return;
    }
    inorder(ptr->lchild);
    printf("%d",ptr->data);
    inorder(ptr->rchild);
}
void postorder(struct node* ptr){
    if(ptr == NULL){
        return;
    }
    postorder(ptr->rchild);
    postorder(ptr->lchild);
    printf("%d",ptr->data);

}
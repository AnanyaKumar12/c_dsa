//implementation and traversal of doubly linked list

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node* prev;
    struct node* next;
};

void traversal(struct node* ptr){
    struct node* last;
    //forward traversal
    while (ptr != NULL){ 
        printf("element: %d\n", ptr->data);
        last=ptr;
        ptr= ptr->next;
    }
    //backward traversal
    while(last != NULL){
        printf("element: %d\n", last->data);
        last = last->prev;
    }
}

int main(){
    struct node* head = (struct node*) malloc(sizeof(struct node));
    struct node* second = (struct node*) malloc(sizeof(struct node));
    struct node* third = (struct node*) malloc(sizeof(struct node));
    struct node* fourth = (struct node*) malloc(sizeof(struct node));

    head->data = 7;
    head->next= second;
    head->prev=NULL;
    second->data = 8;
    second->next= third;
    second->prev=head;
    third->data = 11;
    third->next = fourth;
    third->prev=second;
    fourth->data = 9;
    fourth->next = NULL;
    fourth->prev=third;
    traversal(head);
    return 0;
}
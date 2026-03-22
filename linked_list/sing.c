//implementation and traversal of singly linked list

#include <stdio.h>
#include <stdlib.h>

//user-defined data type
struct node {
    int data;
    struct node *next;
};

void traversal(struct node* ptr){
    while (ptr != NULL){
        printf("element: %d\n", ptr->data);
        ptr= ptr->next;
    }
}

int main(){
    struct node *head;
    struct node* second;
    struct node* third;

    //allocating memory for nodes of linked list in heap
    head = (struct node*) malloc(sizeof(struct node));
    second = (struct node*) malloc(sizeof(struct node));
    third = (struct node*) malloc(sizeof(struct node));
    
    //linking head to second node
    head->data = 7;
    head->next= second;

    //linking second to third
    second->data = 8;
    second->next= third;

    //linking third to NULL
    third->data = 11;
    third->next = NULL;

    traversal(head);
    return 0;
}
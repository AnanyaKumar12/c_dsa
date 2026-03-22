//implementation and traversal of circular linked list
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void traversal(struct node* head){
    struct node *ptr= head;
    do{
    printf("element: %d\n", ptr->data);
    ptr= ptr->next;
    }
    while (ptr != head);
}

int main(){
    struct node *head = (struct node*) malloc(sizeof(struct node));
    struct node *second = (struct node*) malloc(sizeof(struct node));
    struct node *third = (struct node*) malloc(sizeof(struct node));
    head->data = 7;
    head->next= second;
    second->data = 8;
    second->next= third;
    third->data = 11;
    third->next = NULL;
    
    traversal(head);
    return 0;
}
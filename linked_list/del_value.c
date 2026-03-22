#include <stdio.h>
#include <stdlib.h>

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

// deleting a node with given value from linked list
struct node* deleteAtValue(struct node*head, int value){
    struct node* p = head;
    struct node* q = head->next;
    while(q->data!=value && q->next!=NULL){
        p=p->next;
    }
    if (q->data==value){
        p->next = q->next;
        free(q);
    }
    return head;
};

int main(){
    struct node* head = (struct node*) malloc(sizeof(struct node));
    struct node* second = (struct node*) malloc(sizeof(struct node));
    struct node* third = (struct node*) malloc(sizeof(struct node));
    struct node* fourth = (struct node*) malloc(sizeof(struct node));
    
    head->data = 7;
    head->next= second;
    second->data =8;
    second->next= third;
    third->data = 11;
    third->next = fourth;
    fourth->data=6;
    fourth->next=NULL;

    printf("linked list before deletion: \n");
    traversal(head);

    head = deleteAtValue(head, 8);
    printf("linked list after deletion of specified value: \n");
    traversal(head);
    
    return 0;
}
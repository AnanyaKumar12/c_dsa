// insertion in singly linked list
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

// case1: insertion of node at start
struct node* insertStart(struct node*head, int data){
    struct node* p= (struct node*) malloc(sizeof(struct node));
    p->data= data;
    p->next=head;
    head=p;
    return head;
};

// case2: insertion of node at specified index
struct node* insertBetween(struct node* head, int index){
    struct node* p =head;
    struct node* q=(struct node*)malloc(sizeof(struct node));
    for(int i = 0; i < index-1; i++){
        p=p->next;
    }
    q->data=5;
    q->next=p->next;
    p->next=q;
    return head;
};

// case3: insertion of node at end
struct  node*insertEnd(struct node* head, int data) {
    struct node* p=head;
    struct node* q=(struct node*) malloc(sizeof(struct node));
    while(p->next!=NULL) {
        p=p->next;  
    }
    q->data=data;
    p->next=q; 
    q->next=NULL;
    return head;
};

int main(){
    struct node* head = (struct node*) malloc(sizeof(struct node));
    struct node*second = (struct node*) malloc(sizeof(struct node));
    struct node* third = (struct node*) malloc(sizeof(struct node));
    
    head->data = 7;
    head->next= second;
    second->data = 8;
    second->next= third;
    third->data = 11;
    third->next = NULL;
    
    printf("linked list before insertion: \n");
    traversal(head);

    printf("linked list after insertion at start: \n");
    head= insertStart(head, 2);
    traversal(head);
    
    printf("linked list after insertion at given index: \n");
    head= insertBetween(head, 2);
    traversal(head);

    printf("linked list after insertion at end: \n");
    head = insertEnd(head, 9);
    traversal(head); 
    return 0;
}
//insertion in circular linked list with more than one node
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

// case1: insertion of node at start
struct node* insertStart(struct node*head, int data){
    struct node* p=head;
    struct node* ptr= (struct node*) malloc(sizeof(struct node));
    ptr->data= data;
    while(p->next!=head){
        p=p->next;
    }
    //at this point p points to last node
    p->next=ptr;
    ptr->next=head;
    head=ptr;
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
    q->data=data;
    while(p->next!=head) {
        p=p->next;  
    }
    p->next=q; 
    q->next=head;
    return head;
};

int main(){
    struct node* head = (struct node*) malloc(sizeof(struct node));
    struct node* second = (struct node*) malloc(sizeof(struct node));
    struct node* third = (struct node*) malloc(sizeof(struct node));
    
    head->data = 7;
    head->next= second;
    second->data = 8;
    second->next= third;
    third->data = 11;
    third->next = head;
    
    printf("linked list before insertion: \n");
    traversal(head);

    printf("linked list after insertion at start: \n");
    head= insertStart(head, 1);
    traversal(head);
    
    printf("linked list after insertion at given index: \n");
    head= insertBetween(head, 2);
    traversal(head);

    printf("linked list after insertion at end: \n");
    head = insertEnd(head, 9);
    traversal(head); 
    return 0;
}
// deletion of nodes in a singly linked list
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

// case1: deleting first node
struct node* deleteAtStart(struct node*head){
    struct node* ptr2 = head;
    head=head->next;
    free(ptr2);
    return head;
};

// case2: deleting a node in between at given index
struct node* deleteAtIndex(struct node*head, int index){
    struct node* p = head;
    for(int i = 0; i < index-1; i++){
        p=p->next;
    }
    struct node* q = p->next;
    p->next = q->next;
    free(q);
    return head;
};

// case3: deleting last node
struct node* deleteAtLast(struct node*head){
    struct node* p = head;
    struct node* q = head->next;
    while (q->next!=NULL){
        p=p->next;
        q=q->next;
    } 
    p->next = NULL;
    free(q);
    return head;
};

int main(){
    struct node* head = (struct node*) malloc(sizeof(struct node));
    struct node* second = (struct node*) malloc(sizeof(struct node));
    struct node* third = (struct node*) malloc(sizeof(struct node));
    struct node* fourth = (struct node*) malloc(sizeof(struct node));
    struct node* fifth = (struct node*) malloc(sizeof(struct node));
    
    head->data = 7;
    head->next= second;
    second->data =8;
    second->next= third;
    third->data = 11;
    third->next = fourth;
    fourth->data=6;
    fourth->next=fifth;
    fifth->data=7;
    fifth->next=NULL;

    printf("linked list before deletion: \n");
    traversal(head);

    head= deleteAtStart(head);
    printf("linked list after deletion of first node: \n");
    traversal(head);

    head = deleteAtIndex(head, 2);
    printf("linked list after deletion of specified node: \n");
    traversal(head);
    
    head = deleteAtLast(head);
    printf("linked list after deletion of last node: \n");
    traversal(head);
    return 0;
}
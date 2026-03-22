//implementation of stack using array
#include<stdio.h>
#include<stdlib.h>

struct stack{
    int size;
    int top;
    int *arr; 
};

int isEmpty(struct stack* ptr) {
    if(ptr->top==-1){
        return 1;
    }
    else{ return 0;}
}
int isFull(struct stack* ptr) {
    if(ptr->top==ptr->size-1){
        return 1;
    }
    else{ return 0;}
}
int main(){
    /* struct stack s;
    s.size=80;
    s.top=-1; //there is no element in array/stack is empty
    s.arr=(int*)malloc(s.size*sizeof(int));*/
    struct stack *s = (struct stack*) malloc(sizeof(struct stack));;
    s->size=80;
    s->top=-1; 
    s->arr=(int*)malloc(s->size*sizeof(int));

    //pushing an element manually
    s->arr[0]=4;
    s->top++;
    //check if stack is empty or not
    if(isEmpty(s)){
        printf("stack is empty");
    }
    else{
        printf("stack is not empty");
    }
    return 0;
}
//push operation on stack
//most push operations are done in constant time O(1)
#include<stdio.h>
#include<stdlib.h>

struct stack{
    int size;
    int top;
    int *arr; 
};
int isFull(struct stack* ptr) {
    if(ptr->top==ptr->size-1){
        return 1;
    }
    else{ return 0;}
}
void push(struct stack *s, int val){
    if(isFull(s)){
        printf("stack overflow");
    }
    else{
        s->top++;
        s->arr[s->top]=val;
        printf("%d pushed into stack\n", val);
    }
}
int main(){
    struct stack *s = (struct stack*) malloc(sizeof(struct stack));;
    s->size=3;
    s->top=-1; 
    s->arr=(int*)malloc(s->size*sizeof(int));

    push(s, 5);
    push(s, 39);
    push(s, 11);
    push(s, 1);
    push(s, 43);
    return 0;
}
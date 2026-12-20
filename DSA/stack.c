#include<stdio.h>
int top = -1;
#define MAX 100
int Stack[100];
int isempty(){
    if(top==-1){
    return 1;
    }
    else {
    return 0;
}
}
void push(int value){
    if(top==MAX-1){
        printf("Stack Overflow");
    }
    else{
        top=top+1;
        Stack[top] = value;

    }
}

void pop(){
    if(top==-1){
        printf("Stack Underflow");
    }
    else{
        top=top-1;
    }
}
void peek(){
    if (top==-1){
        printf("Stack is Empty\n");
    }
    else{
        printf("Top elements: %d\n", Stack[top]);
    }
}
int main(){
    push(1);
    push(2);
    push(3);
    push(4);

    peek();
    pop();
    peek();
    
    return 0;

}




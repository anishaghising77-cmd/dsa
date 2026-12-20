// insert an element at the middle of the list
//algorithm
//if sixe==max
//print "list is full"
//exit
//end if
//for i=size to position 
//list[i]=list[i-1]
//end for 
//list [position]=item
//size=size+1
#include<stdio.h>
#define MAX 10
int list[MAX];
int size = 0;   

void instert(int item, int position){
    if(size==MAX){
        printf("list is full\n");
        return;
    }
    for(int i=size; i>position; i--){
        list[i]=list[i-1];
    }
    list[position]=item;
    list[size]=item;
    size++;
}
 
void delete(int position){
    if(size==0){
        printf("list is empty\n");
        return;
    }
    for(int i=position; i<size-1; i++){
        list[i]=list[i+1];
    }
    size--;
}
 void display(){
    if(size==0){
        printf("list is empty\n");
        return;
    }
    for(int i=0; i<size; i++){
        printf("%d ",list[i]);
    }
    printf("\n");
}

int main(){
    instert(10,0);
    instert(20,1);
    instert(30,2);
    instert(40,3);
    printf("List after insertion: ");
    display();
    delete(1);
    printf("List after deletion: ");
    display();
    return 0;
}
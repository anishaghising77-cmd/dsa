#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *start;
    struct node n1, n2, n3, n4;

    n1.data = 10;
    n2.data = 20;
    n3.data = 30;
    n4.data = 40;

    struct node *new_node, *ptr;
    new_node = malloc(sizeof(struct node));
    new_node->data=5;
    new_node->next=&n1;
    start=new_node;

    new_node = malloc(sizeof(struct node));
    new_node->data=15;
    new_node->next=&n4;
    ptr=new_node;
    
    

    /* Perform linking */
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    n4.next = NULL;

    /*initialize list*/
   // start = &n1;

    /*display list*/
    struct node *temp = start;

    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
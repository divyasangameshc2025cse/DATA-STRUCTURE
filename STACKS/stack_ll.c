#include<stdio.h>
#include<stdlib.h>
struct stack
{
    int data;
    struct stack *next;
};
struct stack *create(int d)
{
    struct stack *nn;
    nn=(struct stack*)malloc(sizeof(struct stack));
    nn->data=d;
    nn->next=NULL;
    return nn;
}
void push(struct stack **top,int d)
{
    struct stack *nn;
    nn=create(d);
    if(!nn)
    {
        printf("Over flow\n");
        return;
    }
    else
    {
        nn->next=*top;
        *top=nn;
    }
}
int pop(struct stack **top)
{
    if(*top==NULL)
    {
        printf("Undre flow\n");
        return-1;
    }
    else
    {
        struct stack *temp;
        temp=*top;
        int del=temp->data;
        *top=(*top)->next;
        free(temp);
        return del;
    }
}
int peek(struct stack *top)
{
    if(top==NULL)
    {
        printf("Empty Stack\n");
        return -1;
    }
    return top->data;
}
int display(struct stack *top)
{
    if(top==NULL) 
    {
        printf("Stack is empty\n");
        return -1;
    }
    while(top!=NULL)
     {
        printf("%d\n",top->data);
        top=top->next;
    }
    printf("\n");
}
int main()
{
    struct stack *top=NULL;
    push(&top,10);
    push(&top,20);
    push(&top,30);
    push(&top,40);
    push(&top,50);
    display(top);
    peek(top);
    pop(&top);
    pop(&top);
    display(top);
    return 0;
}

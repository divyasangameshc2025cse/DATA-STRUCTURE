#include<stdio.h>
#define max 6
int stack[max],top=-1;
int isfull()
{
    if(top==max-1)
    return 1;
    else
    return 0;
}
int isempty()
{
    if(top==-1)
    return 1;
    else
    return 0;
}
void push(int val)
{
    if(!isfull())
    {
        top++;
        stack[top]=val;
    }
}
int pop()
{
    int del;
    if(!isempty())
    {
        del=stack[top];
        top--;
    }
    return del;
}
int peek()
{
    int p;
    if(!isempty())
    {
        p=stack[top];
    }
    return p;
}
void display()
{
    int i;
    if(!isempty())
    {
        for(i=top;i>=0;i--)
        {
            printf("%d\n",stack[i]);
        }
    }
}
int main()
{
    push(1000);
    push(10);
    push(5000);
    push(40);
    push(60);
    display();
    pop();
    pop();
    display();
}
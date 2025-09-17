#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char pop(char[],int);
void push(char,char[],int);
int pre(char);
int rank(char);
int top=-1,otp=-1;
void main()
{
    char exp[30],stack[30],ans[30],x[2],y;
    int i,r=0;
    x[0]=')';
    x[1]='\0';
    y='('; 
    printf("Enter expression: ");
    scanf("%s",exp);
    strcat(exp,x);
    push(y,stack,top);
    top++;
    for(i=0;exp[i]!='\0';i++)
    {
        y=rank(exp[i]);
        r=r+y;
        if(exp[i]=='(')
        {
            push(exp[i],stack,top);
            top++;
        }
        else if(exp[i]==')')
        {
            while(stack[top]!='(')
            {
                y=pop(stack,top);
                top--;
                push(y,ans,otp);
                otp++;
            }
            y=pop(stack,top);
            top--;
        }
        else if(exp[i]=='+'||exp[i]=='-'||exp[i]=='*'||exp[i]=='/')
        {
            while(pre(exp[i])<=pre(stack[top]))
            {
                y=pop(stack,top);
                top--;
                push(y,ans,otp);
                otp++;
            }
            push(exp[i],stack,top);
            top++;
        }
        else
        {
            push(exp[i],ans,otp);
            otp++;
        }
    }
    if(r!=1)
        printf("\nEntered expression is invalid");
    printf("\nThe Postfix conversion of above Equation is: %s",ans);
}
char pop(char a[],int t)
{
    t--;
    return a[t+1];
}
void push(char x,char a[],int t)
{
    t++;
    a[t]=x;
}
int pre(char x)
{
    if(x=='('||x==')')
        return 0;
    else if(x=='+'||x=='-')
        return 1;
    else if(x=='/'||x=='*')
        return 2;
    else if(x=='^')
        return 3;
}
int rank(char x)
{
    if(x=='('||x==')')
        return 0;
    else if(x=='+'||x=='-'||x=='*'||x=='/')
        return -1;
    else
        return 1;
}
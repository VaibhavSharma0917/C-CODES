#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>



int top=-1;
char item,stack[100],infix[100],postfix[100];
void infixtopostfix(char infix[100],char postfix[100]);

int main()
{
    printf("Enter the infix expression :");
    scanf("%s",infix);

    infixtopostfix(infix,postfix);

    printf("The postfix expression is %s\n",postfix);

}

void infixtopostfix(char infix[100],char postfix[100])
{
    int i=0,j=0,x;

    push("(");

    item=infix[i];

    for(i=0;infix[i]!="\0";i++)
    {
        if(item=="(")
        {
            push(item);
        }

        else if(isdigit(item)|| isalpha(item))
        {
            postfix[j]=item;
            j++;
        }

        else if(item==")")
        {
            x=pop();

            while(x!="(")
            {
                x=pop();
                postfix[j]=x;
                j++;
                top--;
            }
            top++;
            stack[top]=item;   
        }

        else if(isoperator(item)==1)
        {
            x=stack[top];

            while(isoperator(x)==1 && precedence(x)>precedence(item))
            {
                postfix[j]=x;
                top--;
            }
            top++;
            push(item);  
        }

        else
        {
            exit(0);
        }   
    }
}


void push(char item)
{
    int size;
    if(top==size-1)
    {
        return;
    }
    else
    {
        top++;
        stack[top]=item;
    }
}

void pop()
{
    if(top==-1)
    {
        return "\0";
    }

    else
    {
        top--;
    }
}

int isoperator(char item)
{
    char symbol;

    if(symbol=='+'||symbol=='-'||symbol=='*'||symbol=='/'||symbol=='^')

    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int precedence(char item)
{
    char symbol;

    if (symbol="^")
    {
        return 3;
    }

    else if(symbol='/' || symbol='*'|| symbol='%')
    {
        return 2;
    }
    else if (symbol="+"|| symbol="-")
    {
        return 1;
    }
    else
    {
        return 0;
    }
}




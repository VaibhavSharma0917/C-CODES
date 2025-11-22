#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>

int size,top=-1,item;
char stack[100],infix[100],postfix[100];
void push(char item);
char pop();
int isoperator(char symbol);
int precedence(char symbol);
void infixtopostfix(char infix[], char postfix[]);



int main()
{
    printf("Enter the size of stack :");
    scanf("%d",&size);

    printf("Enter the infix expression :");
    scanf("%s",infix);

    infixtopostfix(infix,postfix);
    
    printf("Postfix expression: %s\n", postfix);

    return 0;
}


void push(char item)
{
    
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

char pop()
{
    if(top==-1)
    {
        return '\0';
    }

    else 
    {
        item=stack[top];
        top--;
        return item;
       
    }
}

int isoperator(char symbol)
{
    if(symbol=='^'|| symbol=='/'|| symbol=='%'|| symbol=='*'|| symbol=='+'|| symbol=='-')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int precedence(char symbol)
{
    if(symbol=='^')
    {
        return 3;
    }

    else if(symbol=='/'|| symbol=='%'|| symbol=='*')
    {
        return 2;
    }

    else if(symbol=='+'|| symbol=='-')

    {
        return 1;
    }

    else 
    {
        return 0;
    }

}

void infixtopostfix(char infix[],char postfix[])
{
    int i=0,j=0;
    char item, x;

    push('(');
    strcat(infix,")");

    item=infix[i];

    while(item!='\0')
    {
        if(item=='(')
        {
            push(item);
        }

        else if (isdigit(item)|| isalpha(item))
        {
            postfix[j]=item;
            j++;
        }

        else if(isoperator(item)==1)
        {
            x=pop();
            while((isoperator(x)==1) && precedence(x)>=precedence(item))
            {
                postfix[j]=x;
                j++;
                x=pop();
            }
            push(x);
            push(item);
        }

        else if(item==')')
        {
            x=pop();
            while(x!='(')
            {
                postfix[j]=x;
                j++;
                x=pop();
            }
        }
        else
        {
            exit(0);
            
        }

        i++;
        item=infix[i];
    }

    postfix[j]='\0';
   
}

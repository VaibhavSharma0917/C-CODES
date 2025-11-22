#include<stdio.h>
#include<string.h>

int stack[30],top=-1;

void sum();
void diff();
void mul();
void div();
void power();

int main()
{
    char str[30];
    int i;

    printf("Enter the postfix Expression :");

    scanf("%s",str);

for(i=0;str[i]!='\0';i++)
{

     
    if(str[i]!=' ')
    {
        switch(str[i])
        {
            case '+':sum();
                break;

            case '-':diff();
                break;

            case '*':mul();
                break;

            case '/':div();
                break;

            case '^':power();
                break;

            default: top++;
                stack[top]=str[i]-48;
        }
    }

}

printf("%d",stack[top]);

}


   


void sum()
{
    int res,op1,op2;
    op1=stack[top];
    top--;
    op2=stack[top];
    top--;

    res=op1+op2;
    top++;
    stack[top]=res;
}

void diff()
{
    int res,op1,op2;
    op1=stack[top];
    top--;
    op2=stack[top];
    top--;

    res=op1-op2;
    top++;
    stack[top]=res;
}

void mul()
{
    int res,op1,op2;
    op1=stack[top];
    top--;
    op2=stack[top];
    top--;

    res=op1*op2;
    top++;
    stack[top]=res;
}

void div()
{
    int res,op1,op2;
    op1=stack[top];
    top--;
    op2=stack[top];
    top--;

    res=op1/op2;
    top++;
    stack[top]=res;
}


void power()
{
    int res=1,i,op1,op2;
    op1=stack[top];
    top--;
    op2=stack[top];
    top--;

    for(i=0;i<op1;i++)
    {
        res=res*op2;
        
    }

    top++;
    stack[top]=res;
}


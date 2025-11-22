#include<stdio.h>
#include<stdlib.h>

int size,choice,stack[30],top=-1;

void push();
void pop();
void display();


int main()
{
   
    printf("Enter the size of the stack:\n");
    scanf("%d",&size);

    while(1)
    {

    printf("1:PUSH\n 2: POP\n 3:DISPLAY\n 4:EXIT \n");
    printf("Enter the Choice :");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: push();
            break;
        case 2 :pop();
            break;
        case 3 :display();
            break;
        case 4 :exit(0);

        default : printf("Choice doesnot exist\n");
                    
    }
}
}

void push()
{
    int item;
    if(top==size-1)
    {
        printf("Stack overflow\n");
    }

    else
    {
        printf("Enter the value to push :");
        scanf("%d",&item);
        top++;
        stack[top]=item;
       
        
    }
}

void pop()
{
    if(top==-1)
    {
        printf("stack underflow\n");
    }

    else 
    {
        printf("The popped item is %d \n",stack[top]);
        top--;
    }
}

void display()
{
    int index;

    if(top==-1)
    {
        printf("stack underflow\n");
    }

    else
    {
        index=top;
        while(index>=0)
        {
            printf("%d ",stack[index]);
            printf("\n");

            index--;
        }
    }
}


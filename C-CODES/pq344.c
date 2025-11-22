#include<stdio.h>
#include<stdlib.h>

void insert();
void delete();
void display();

int front=-1,rear=-1,size,quene[100],item,choice;

int main()
{
    printf("Enter the size of the queue:\n");
    scanf("%d",&size);

    while(1)
    {
        printf("1:INSERT \n 2:DELETE \n 3:DISPLAY \n 4: EXIT \n");

        printf("Enter the choice :");
        scanf("%d",&choice);

        
        switch(choice)
        {
            case 1:insert();
                break;

            case 2:delete();
                break;

            case 3:display();
                break;

            case 4:exit(0);

            default:printf("wrong option entered\n");
        }
    }
}

void insert()
{
    if((rear==size-1 && front==0)||(front==rear+1))
    {
        printf("Quene overflow");
        return;
    }
    else
    {
        printf("Enter the item to insert :");
        scanf("%d",&item);

        if(rear==size-1)
        {
            rear=0;
        }

        else if(rear==-1)
        {
            rear=0;
            front=0;
        }

        else
        {
            rear++;
        }

        quene[rear]=item;
        
    }
}

void delete()
{
    if(front==-1)
    {
        printf("queue underflow");
    }

    else
    {
        item=quene[front];

        if(front==size-1)
        {
            front=0;
        }
        else if (front==rear)
        {
            front=-1;
            rear=-1;
        }
        else
        {
            front=front+1;
        }

        printf("Deleted item is %d\n",item);

    }
}

void display()
{
    int index;

    if(front==-1)
    {
        printf("quene underflow");
    }

    else if(front<=rear)
    {
        for(index=front;index<=rear;index++)
        {
            printf("%d\t",quene[index]);
        }

        printf("\n");
    }

    else
    {

        for(index=front;index<size;index++)
        {
            printf("%d\t",quene[index]);
        }
        for(index=0;index<=rear;index++)
        {
            printf("%d\t",quene[index]);
        }

        printf("\n");
    }
}

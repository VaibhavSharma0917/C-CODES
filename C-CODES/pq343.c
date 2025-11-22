#include<stdio.h>
#include<stdlib.h>

void insert();
void delete();
void display();

int front=-1,rear=-1,size,quene[100],item,choice;

int main()
{
    printf("Enter the size of the queue:");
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
        }
    }                
        }

    void insert()
    {
        if(rear==size-1)
        {
            printf("Quene overflow");
        }

        else
        {
            printf("Enter the item to insert :");
            scanf("%d",&item);

            if(rear==-1)
            {

                front++;
            }
            rear++;
        }
        quene[rear]=item;
        
    }
    void delete()
    {
        if(front==-1||front==(rear+1))

        {
            printf("Quene underflow");
        }

        else
        {
            printf("The deleted item is %d\n",quene[front]);
        }

        front++;
    }

    void display()
    {
        if(front==-1||front==(rear+1))
        {
            printf("Quene underflow");
        }

        else
        {
           int index;
           for(index=front;index<=rear;index++)

           {

            printf("%d\t",quene[index]);

           }
           printf("\n");

        }   
    }

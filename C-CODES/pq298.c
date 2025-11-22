#include<stdio.h>
struct emp
{
    char name[30];
    int id;
    int salary;
};

int main()
{
    struct emp e[2];

    printf("Enter the details:");

    for(int i=0;i<2;i++)
    {
       
        scanf("%s",e[i].name);
        scanf("%d",&e[i].id);
        scanf("%d",&e[i].salary);
    }

     for(int i=0;i<2;i++)
    {
        printf("%s\t",e[i].name);
        printf("%d\t",e[i].id);
        printf("%d\t",e[i].salary);

        printf("\n");
    } 
}

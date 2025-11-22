#include<stdio.h>
int main()
{
    int age;
    printf("enter the age :");
    scanf("%d",&age);
    if (age>18)
    {
        printf("person is adult \n");
        if (age%2==0)
        {
            printf("even");
        }
        
    }
    else
    {
        printf("person is child\n");
    }
    
    

}

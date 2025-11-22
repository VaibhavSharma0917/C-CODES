#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the values of a,b,c:");
    scanf("%d %d %d",&a,&b,&c);
    if(a<b)
    {
        if(a<c)
        {
            printf("A IS SMALLEST");
        }
        else
        {
            printf("C IS SMALLEST");
        }     
    } 
    else if(b<c)
    {
        printf("B is smallest");
    }

    else
    {
        printf("C is smallest");
    }   
}

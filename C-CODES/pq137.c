// check if the number is prime or composite 

#include<stdio.h>
int main()
{
    int n,count=0;
    int i=1;
    printf("enter the number :");
    scanf("%d",&n);
    while(i<=n)
    {
        if(n%i==0)
        {
            count=count+1;
        }
        i++;
    }
        if(count==2)
        {
            printf("The no is prime");
        
        }
        else
        {
            printf("The no is composite");
        }
                    
    }



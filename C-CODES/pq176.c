#include<stdio.h>
int main()
{
    int m,n,d;
    printf("Enter the  intial range :");
    scanf("%d",&m);
    printf("Enter the final range :");
    scanf("%d",&n);

    for(int k=m;k<=n;k++)
    {
        
        if(k%5==0 && k%7==0)
        {
            printf("%d\t",k);
        }
    
        }
    }


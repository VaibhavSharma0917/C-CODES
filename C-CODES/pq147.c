#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    
    for(int i=n;i>=1;i--)
    {
        if(i%7==0)
        {
            continue;
        }
        else
        {
            printf("%d\n",i);
        }
    }
}

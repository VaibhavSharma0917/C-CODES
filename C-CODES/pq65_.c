#include<stdio.h>
int main()
{
    int n;
    float sum=1.0;
    float hr;
    printf("Enter the number:");
    scanf("%d",&n);

    for(int i=2;i<=n;i++)
    {
        hr=(1.0/i);
    
        sum=sum+(hr);    
    }
    
    printf("The sum is %f\n",sum);
}


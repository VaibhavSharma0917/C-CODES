#include<stdio.h>
int main()
{
    int arr[10],i,sum=0,n=0;

    printf("Enter the elements :");

    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<5;i++)
    {
        
    if(arr[i]>100)
    {
        sum+=arr[i];
        n=n+1;
    }
        
    }

    if(n>0)
    {
        
    float avg=sum/n;
    printf("The avg of nos greater than 100 is %.2f",avg);

    }

    else
    {
        printf("NO NUMBERS MORE THAN 100 WERE ENTERED");

    }
}

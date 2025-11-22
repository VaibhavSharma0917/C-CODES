#include<stdio.h>
int main()
{
    int i,n,sum1=0,sum2=0;
    printf("Enter the no of elements:");
    scanf("%d",&n);

    int arr[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            sum1++;
        }
        else if(arr[i]%2!=0)
        {
            sum2++;
        }
        
    }

    printf("The no of even elements is %d\n",sum1);
    printf("The no of odd elements is %d\n",sum2);

}

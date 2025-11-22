#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the no of elements in array :");
    scanf("%d",&n);

    int arr[n];
    int ar[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);

    }
    for(i=0;i<n;i++)
    {
        ar[n-1-i]=arr[i];
       
    }

    printf("The reversed array is :");

    for(i=0;i<n;i++)
    {
        printf("%d\t",ar[i]);
    }

}

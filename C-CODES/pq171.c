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
        ar[i]=arr[i];
        printf("%d\t",ar[i]);
    }

}

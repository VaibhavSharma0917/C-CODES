#include<stdio.h>
int main()
{
    #define N 5
    int i;
    int arr[N];

    printf("Enter the array elements:");

    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("The array elements are :");
    
    for(i=0;i<5;i++)
    {
        printf("%d\t",arr[i]);
    }
}

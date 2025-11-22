#include<stdio.h>
int main()
{
    int n,x,p;
    printf("Enter the no of elements in array :");
    scanf("%d",&n);

    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to insert:");
    scanf("%d",&x);
    printf("enter the position of insertion :");
    scanf("%d",&p);

    for(int i=n;i>=p;i--)
    {
        arr[i]=arr[i-1];
    }

    arr[p-1]=x;
    n++;


    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

}
    


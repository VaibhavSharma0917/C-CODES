// inserting of a element 

#include<stdio.h>
int main()
{
    int i,n,x,p;
    int arr[20];

    printf("Enter the size of array:");
    scanf("%d",&n);

    printf("Enter the elements :");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the elements to insert :");
    scanf("%d",&x);

    printf("Enter the position where you want to enter:");
    scanf("%d",&p);

    for(i=n;i>=p;i--)
    {
        arr[i]=arr[i-1];
    }

    arr[p-1]=x;
    n++;

    printf("The new array : ");
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}

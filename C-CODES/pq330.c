#include<Stdio.h>
int main()
{
    int n,arr[10],posn,k,i;
    printf("Enter the no of elements in array:");
    scanf("%d",&n);

    printf("\n Enter the elements :");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("\n The array elements are :");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }

    printf("\n Enter the position of element to delete :");
    scanf("%d",&k);
   
    for(int i=k;i<n;i++)
    {
        arr[i-1]=arr[i];
    }

    n--;

    printf("The elements of array are :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }
    
}


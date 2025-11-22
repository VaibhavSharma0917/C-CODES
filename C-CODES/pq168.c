#include<stdio.h>
int main()
{
    int m,n;
    printf("Enter the size of 1st array :");
    scanf("%d",&m);
    printf("Enter the size of 2nd array :");
    scanf("%d",&n);
    int arr1[m];
    int arr2[n];

    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr1[i]);
    }

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr2[i]);
    }

    int arr3[m+n];

    for(int i=0;i<m+n;i++)
    {
        if(i<m)
        {
            arr3[i]=arr1[i];
            printf("%d\t",arr3[i]);
        }

        else if(i>=m && i<m+n)
        {
            arr3[i]=arr2[i-m];
            printf("%d\t",arr3[i]);
        }
    }  
}


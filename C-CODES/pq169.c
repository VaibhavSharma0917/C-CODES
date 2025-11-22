#include<stdio.h>
int main()
{
    
    int m,n;
    printf("Enter the size of 1st array :");
    scanf("%d",&m);
    
    int arr1[m];
    
    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr1[i]);
    }

    for(int i=0;i<m;i++)
    {
        if(arr1[i]%5==0 && arr1[i]%7==0)
        {
            printf("%d",arr1[i]);
        }
    }

}

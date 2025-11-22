#include<stdio.h>
int arr_src(int arr[],int n,int x);
int main()
{
    int n,k,x;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to search:");
    scanf("%d",&x);


    k=arr_src(arr,n,x);
    
    if(k==1)
    {
        printf("Found");
    }
    else if(k==0)
    {
        printf("Not found");
    }

}

int arr_src(int arr[],int n,int x)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            return 1;
        }
       
    }
    return 0;
}

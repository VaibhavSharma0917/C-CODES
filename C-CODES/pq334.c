#include<Stdio.h>
int main()
{
    int n,arr[10],i,temp=0,k;
    printf("Enter the no of elements in array:\n");
    scanf("%d",&n);

    printf("Enter the elements :\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to search :\n");
    scanf("%d",&k);

    for(i=0;i<n;i++)
    {
        if(arr[i]==k)
        {
            temp++;   
        }
      
    }

    if(temp==0)
    {
        printf("Element is not present ");
    }

    else{
        printf("%d is present %d times \n",k,temp);
    }
}

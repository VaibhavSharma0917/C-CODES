#include<Stdio.h>
int main()
{
    int i,n;
    printf("Enter the no of elements :");
    scanf("%d",&n);
    int arr[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    int max=arr[0];
    int min=arr[0];

    

    for(i=1;i<n;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
        else if(min>arr[i])
        {
            min=arr[i];
        }
    }
    
    printf("The max elemets in the array is %d\n",max);
    printf("The min elemets in the array is %d\n",min);
}

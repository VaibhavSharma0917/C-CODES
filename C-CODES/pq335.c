#include<Stdio.h>

int binarysearch(int arr[10],int k ,int low,int high);

int main()
{
    int n,arr[10],i,temp,k;
    printf("Enter the no of elements in array:\n");
    scanf("%d",&n);

    printf("Enter the elements :\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to search :\n");
    scanf("%d",&k);

    temp=binarysearch(arr,k,0,n-1);

    if(temp==-1)
    {
        printf("The element is not present");
    }

    else
    {
        printf("The element %d is present at %d posn:",k,temp);
    }

}

int binarysearch(int arr[10],int k ,int low,int high)
{
    int middle;
    while(low<=high)

    {

    middle=(low+high)/2;
    
    if(k==arr[middle])
    {
        return middle;
    }

    else if (arr[middle]<k)
    {
        low=middle+1;   
    }

    else if(middle>k)
    {
        high=middle-1;
    }

    else
    {
        return -1;
    }
}
}



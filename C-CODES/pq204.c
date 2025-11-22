#include<stdio.h>
int main()
{
    int arr[]={-99,45,100,37,89,-327,245},t,max=0,min=0;

    for(int i=0;i<7;i++)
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
    printf("%d",max);
    printf("%d",min);
}

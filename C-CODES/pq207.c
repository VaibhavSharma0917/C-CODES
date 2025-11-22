#include<stdio.h>
int main()
{
    int arr[]={10,25,20,15,30},even=0,odd=0;

    for(int i=0;i<5;i++)
    {
        if(arr[i]%2==0)
        {
            even+=arr[i];
        }

        else
        {
            odd+=arr[i];
        }
    }

    printf("The sum of odd elements is %d\n",odd);
    printf("The sum of even elements is %d\n",even);
}
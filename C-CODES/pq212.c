#include<stdio.h>
int main()
{
    int arr[9]={1,23,10,15,17,21,44,43,53},sum=0;
    for(int i=0;i<9;i++)
    {
        sum=0;

        for(int j=1;j<=arr[i];j++)
        {
            if(arr[i]%j==0)
            {
                sum++;
            }
        }

        if(sum==2)
        {
            printf("index is :%d  Element is :%d\n",i,arr[i]);
        }
    }
}

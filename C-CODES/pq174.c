// print the armstrong in given range 

#include<stdio.h>
int main()
{
    int m,n,d;
    printf("Enter the  intial range :");
    scanf("%d",&m);
    printf("Enter the final range :");
    scanf("%d",&n);

    for(int k=m;k<=n;k++)
    {

        int num=k;
        int sum=0;

        while(num>0)
        {
            d=num%10;
            sum=sum+(d*d*d);
            num=num/10;
        }

        if(sum==k)
        {
            printf("%d\t",k);
        }

    }
}

#include<stdio.h>
int main()
{
    int m,n,d,k;
    printf("Enter the  intial range :");
    scanf("%d",&m);
    printf("Enter the final range :");
    scanf("%d",&n);

for(int i=m;i<=n;i++)
{

 int num=i;
    int sum=0;

    while(num>0)
    {
        d=num%10;
        sum=sum*10+d;
        num=num/10;
    }

    if(sum==i)
    {
        printf("%d\t",i);
    }
}
   
}

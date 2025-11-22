#include<stdio.h>
int main()
{
    int i,n,count;
    printf("Enter the number to check prime:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count++;
        }
        
    }
    if(count==2)
    {
        printf("The number is prime \n");
    }
else
{
    printf("The number is composite \n");
}

}

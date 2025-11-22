#include<stdio.h>
int main()
{
    int n,rev,d;
    int temp=n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(n>0)
    {
        d=n%10;
        rev=(rev*10)+d;
        n=n/10;
    }

    if(temp==rev)
    {
        printf("THE NO IS PALLINDROME");
    }
else
{
    printf("THE NO IS NOT PALLINDROME");
}

}


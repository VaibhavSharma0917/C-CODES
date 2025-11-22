#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("%d\n",n);
    int num =n;
    while(num>0)
    {
        num/=10;
        printf("%d\n",num);
    }
}

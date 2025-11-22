#include<stdio.h>
int largest(int x,int y);

int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d %d",&a,&b);
    largest(a,b);
}

int largest(int x,int y)
{
    if(x>y)
    {
        printf("A is largest");
    }
    else
    {
        printf("B is largest");
    }
}

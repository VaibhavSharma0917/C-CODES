#include<stdio.h>
int typeno(int n);
int  typeno(int n)
{
    if(n%2==0)
    {
        printf("The no is Even \n");
    }
    else
    {
        printf("The no is odd \n");
    }
} 


int main()
{
    int a;
    printf("Enter the no:");
    scanf("%d", &a);
    typeno(a);
    return a;
}



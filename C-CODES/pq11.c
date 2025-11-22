#include<stdio.h>
int main()
{
    int x;
    printf("Enter the number:");
    scanf("%d",&x);
    if(x%3==0 && x%5==0)
    {
        printf("True \n");
    }
    else
    {
        printf("false\n");
    }
}

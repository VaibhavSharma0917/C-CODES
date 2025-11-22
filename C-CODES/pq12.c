#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the three numbers :");
    scanf("%d%d%d", &a, &b, &c);
    if(a>b && a>c)
    {
        printf("A is greatest \n");
    }
    else if(b>a && b>c)
    {
        printf("B is greatest \n");

    }
    else if (c>a && c>b)
    {
        printf("C is greatest\n");

    }

    else
    {
        printf("all are same ");
    }
}

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the values of a b c :");
    scanf("%d%d%d",&a,&b,&c);
    (a>b&&a>c)?printf("A is greatest"):((b>a&&b>c)?printf("B is greatest"):printf("C is greatest"));


}
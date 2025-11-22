#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a,b,c:");
    scanf("%d %d %d",&a,&b,&c);
    a>b && a>c ? printf("A is the Greatest No.\n") : b>a && b>c ? printf("B is the Greatest No.\n") : c>a && c>b ? printf("C is the Greatest No.\n") : printf("ERROR ERROR ERROR ... EQUAL VALUES MIGHT BE THERE ... \n");
}

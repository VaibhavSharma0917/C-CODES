#include <stdio.h>
int sum(int a,int b)
{
return a+b;
}

int main()
{
    int a;
    printf("enter the value of a :");
    scanf("%d",&a);
    
    int b;
    printf("enter the value of b :");
    scanf("%d",&b);

    int s =sum(a,b);
    printf("sum is %d\n",s);

}

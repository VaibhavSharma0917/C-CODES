#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter the value of A:");
    scanf("%d",&a);
    printf("Enter the value of B:");
    scanf("%d",&b);
    printf("Enter the value of C:");
    scanf("%d",&c);
    if(c*c==(b*b)+(a*a)||(b*b==(c*c)+(a*a))||(a*a==(b*b)+(c*c)))
    {
       printf("THE TRIANGLE IS A RIGHT ANGLED ");
    }
    else
    {
        printf("ERROR!!");
    }
}

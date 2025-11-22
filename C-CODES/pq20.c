#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float area,s;
    printf("Enter value of A:");
    scanf("%d",&a);
    printf("Enter value of B:");
    scanf("%d",&b);
    printf("Enter value of C:");
    scanf("%d",&c);
    s=(a+b+c)/2;
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("The area is %f\n",area);


}
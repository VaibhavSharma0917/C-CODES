#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,D ,x1,x2;
    printf("Enter the value of A :");
    scanf("%f",&a);
    printf("Enter the value of B :");
    scanf("%f",&b);
    printf("Enter the value of C :");
    scanf("%f",&c);

    D=(b*b)-(4*a*c);
    if(D>=0)
    {
        x1=((-b)+sqrt(D))/(2*a);
        x2=((-b)-sqrt(D))/(2*a);
        printf("The Two solutions are: %f %f \n",x1,x2);
    }
    else if(D<0)
    {
        printf("NO solutions exist!!");
    }
}
 
#include<stdio.h>
float area(float r);

int main()
{
    float r,k;
    printf("Enter the value of r:");
    scanf("%f",&r);
    k=area(r);
    printf("The area of circle is %.2f\n",k);
}

float area(float r)
{
    float area=3.14*r*r;
    return area;
}

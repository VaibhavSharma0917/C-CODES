#include<stdio.h>
float area_circle(float r);

float area_circle(float r)
{
    float area=3.14*r*r;
    printf("%f",area);
}


int main()
{
    float r;
    printf("Enter the radius:");
    scanf("%f",&r);
    area_circle(r);   
}

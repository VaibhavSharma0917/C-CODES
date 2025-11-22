#include<stdio.h>
float calc_area(float r);

float calc_area(float r)
{
    float area;
    area=3.14*r*r;
    return area;
}
int main()
{
    printf("The area of the circle is %f\n",calc_area(5));
}
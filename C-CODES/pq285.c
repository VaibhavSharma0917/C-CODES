#include<stdio.h>

struct dim
{
    float h,w;
};

int main()
{
    struct dim b1;
    struct dim *b2;

    b2=&b1;

    printf("Enter the value of height and width:");
    scanf("%f %f",&b2->h,&b2->w);
    printf("%.2f %.2f",b2->h,b2->w);
}

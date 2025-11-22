#include<stdio.h>
float convertor(float n);
float convertor(float n)
{
    float taka = n*78.55;
    printf("The amount in bangladeshi taka is %f \n", taka);
}

int main()
{
    float n;
    printf("Enter the value of USD :");
    scanf("%f", &n);
    convertor(n);
    return n;
}

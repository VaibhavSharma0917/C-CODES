#include<stdio.h>
float convtemp(float n);
float convtemp(float n)
{
    float far=1.8*n+32;
    return far;
}

int main()
{
    printf("temp in farhenite is %f\n",convtemp(25.00));
}
        


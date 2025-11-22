#include<stdio.h>
int main()
{
    float phy ,maths,c,english,avg;
    printf("Enter the value of phy:");
    scanf("%f",&phy);
    printf("Enter the value of maths:");
    scanf("%f",&maths);
    printf("Enter the value of c:");
    scanf("%f",&c);
    printf("Enter the value of english:");
    scanf("%f",&english);
    avg=(phy+maths+c+english)/4;
    printf("%.2f\n",avg);
}

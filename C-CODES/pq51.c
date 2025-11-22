#include<stdio.h>
float area(int n);
float area(int n)
{
    float area=n*(1.66*n);
    printf("The area of Bangladesh flag is %f \n", area);
}
int main()
{
    int n;
    printf("Enter the length:");
    scanf("%d",&n);
    area(n);
    return n;

}

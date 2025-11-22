#include<stdio.h>
int sum(int a , int b);
int sum(int a , int b)
{
    int result = a+b;
   
    
    printf("The sum of the numbers is %d\n", result);
    return result;

}
int main()
{
    int x ,y;
    printf("Enter the value of x:");
    scanf("%d", &x);
    printf("Enter the value of y:");
    scanf("%d", &y);
    
    sum(x,y);
}

    
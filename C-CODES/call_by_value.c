#include<stdio.h>
void square(int n);
void square(int n)
{
    n=n*n;
    printf("The square of number is %d\n", n);
}
int main()
{
    int number=4;
    printf("number=%d\n", number);
    square(number);
    
}

    

    
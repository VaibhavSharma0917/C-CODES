#include<stdio.h>
void address(int n);
void address(int n)
{
    printf("%d\n",&n);
}
int main()
{
    int n=4;
    address(n);  
}

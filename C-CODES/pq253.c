#include<stdio.h>
void swap(int *a,int *b);

int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d %d",&a,&b);
    
    swap(&a,&b);
    
}

void swap(int *a,int *b)
{
    int t;
    t=*a;
    *a=*b;
    *b=t;

    printf("The swap value of a and b %d %d:",*a,*b);
}
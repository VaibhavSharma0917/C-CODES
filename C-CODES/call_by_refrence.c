#include<stdio.h>
void square(int *n);
void square(int *n)
{
    (*n)=(*n)*(*n);
    printf("square of the number is :%d\n",*n);
}
int main()
{
    int number=4;
    square(&number);
    printf("the number is %d\n",number);
 
}

#include<stdio.h>
void swap(int *a, int *b);
void swap(int *a, int *b)
    {
        int t =*a;
        *a=*b;
        *b= t;
        printf("The swap values are :%d,%d\n",*a,*b);
    }
int main()
{
    int x=3;
    int y=5;
    swap (&x,&y);
    printf("The values are %d,%d\n",x,y);   
}

   
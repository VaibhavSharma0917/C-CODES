#include<stdio.h>
int main()
{
    int i,j;
    for(int i=1;i<=6;i++)
    {
        for(int j=i;j<=i*i;j=j+i)
    {
        printf("%d\t",j);
    }
    printf("\n");
    }   
}

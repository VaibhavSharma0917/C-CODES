// Finding ones and two complement 

#include<stdio.h>
int main()
{
    int n,x,y,z;
    printf("Enter the value of n:");
    scanf("%d",&n);
    x=~n;
    y=x+1;
    z=y+1;
    printf("1s comp =%X ,2s comp =%X , 3s comp=%X",x,y,z);
    return 0;
}

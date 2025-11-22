#include<stdio.h>
int main()
{
    int x,y,z;
    printf("Enter the value of x,y,z:");
    scanf("%d %d %d",&x, &y, &z);
    x=x+y+z;
    z=x-(y+z);
    y=x-(y+z);
    x=x-(y+z);
printf("The swap values are %d %d %d \n", x,y,z);
}

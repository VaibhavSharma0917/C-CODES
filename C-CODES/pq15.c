#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);
    if(x>0 && y>0)
    {
        printf("1st quadrant/n");

    }
    else if(x<0 && y>0)
    {
        printf("2nd quadrant/n");
    }
     else if(x<0 && y<0)
    {
        printf("3rd quadrant/n");
    }
     else if(x>0 && y<0)
    {
        printf("4th quadrant/n");
    }
}

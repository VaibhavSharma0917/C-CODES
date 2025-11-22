#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    if(year%100==0)
    {
        if(year%400==0)
        {
            printf("YEAR IS A LEAP");
        }
        else
        {
            printf("YEAR IS NOT LEAP");
        }
    }

    else if(year%4==0)
    {
        printf("YEAR IS NOT LEAP");

    }
}

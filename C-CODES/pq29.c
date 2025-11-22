#include<stdio.h>
int main()
{
    
    int seconds,hour,second,minutes;
    printf("Enter the time in seconds :");
    scanf("%d",&seconds);
    hour=seconds/3600;
    minutes=(seconds%3600)/60;
    second=(seconds%3600)%60;
    printf("The Time is %d Hour %d minutes %d seconds", hour , minutes , second);
}
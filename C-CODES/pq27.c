#include<stdio.h>
int main()
{
    long days,year,month,day;
    printf("Enter the no of days:");
    scanf("%ld",&days);
    year=days/365;
    month=(days%365)/30;
    day=(days%365)%30;
    printf("%ld %ld %ld\n",year,month,day);
}

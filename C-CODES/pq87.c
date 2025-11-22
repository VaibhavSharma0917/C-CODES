#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    year=year%100;
    printf("The last two digits are %02d\n",year);

}

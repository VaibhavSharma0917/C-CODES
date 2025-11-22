#include<stdio.h>
int main()
{
    int grams,kilograms,gram;
    printf("Enter the weight in grams :");
    scanf("%d",&grams);
    kilograms=grams/1000;
    gram= grams%1000;
    printf("The weight is %d kg  %d gram \n", kilograms ,gram);
}
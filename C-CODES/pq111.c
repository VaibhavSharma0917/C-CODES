#include<stdio.h>
int main()
{
  int year;
  printf("enter the year:");
  scanf("%d",&year);
  if(year%4==0 && year%100!=0)
  {
    printf("THE YEAR IS A LEAP ");

  } 
  else if(year%400==0)
  {
    printf("THE YEAR IS LEAP YEAR");
  } 
  else
  {
    printf("THE YEAR IS NOT LEAP");

  }
}

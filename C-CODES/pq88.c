#include<stdio.h>
int main()
{
int int_part;
float a,float_part;;
printf("Enter the number:");
scanf("%f",&a);
int_part=a/1;
float_part=a-int_part;

printf("%d\n",int_part);
printf("%.2f",float_part);

}

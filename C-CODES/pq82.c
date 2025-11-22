#include<stdio.h>
int main()
{
    int base_salary=1500;
    int bonus=200;
    float commision=0.02;
    float Gross_salary;
    int comp_sold,comp_price;
    printf("Enter the no of comp sold:");
    scanf("%d",&comp_sold);
    printf("Enter the price of comp :");
    scanf("%d",&comp_price);

    Gross_salary=base_salary+(bonus*comp_sold)+0.02*(comp_price*comp_sold);
    printf("The salary of person is %.2f\n",Gross_salary);
}

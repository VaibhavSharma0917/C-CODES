#include<stdio.h>
int main()
{
int customer_code,calls;
float extra_calls_rate =1.25;
int Base_call_rate=250;
float Total_bills;

printf("Enter the value of customer code :");
scanf("%d",&customer_code);
printf("Enter the number of calls :");
scanf("%d",&calls);

int extra_calls= (calls-100);
Total_bills=Base_call_rate+(extra_calls*extra_calls_rate);
printf("The Total bill of the customer is %f\n",Total_bills);
}

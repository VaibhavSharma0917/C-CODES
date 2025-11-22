#include<stdio.h>
#define n 10

int main()
{

int count;
float sum, avg , number;
sum=0;
count=0;

while(count<n)
{
    printf("Enter the number:");
    scanf("%f",&number);
    sum=sum+number;
    count=count+1;

}
avg=sum/n;
printf("%f\n",sum);
printf("%f\n",avg);
}

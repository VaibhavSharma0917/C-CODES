#include<stdio.h>
int main()
{
float values,high,low,avg,range;
int rep, count, i;
float sum=0;
i=1;
printf("Enter the no of values you want to enter :");
scanf("%d",&rep);
count = rep;
while(count>0)
{
    printf("Enter the %d value :",i);
    scanf("%f",&values);
    sum+=values;
    count-=1;
    i+=1;
    if((rep-count)==1)
    {
        high=low=values;
        
    }
    if(values>high)
    {
        high=values;
    }
    if(values<low)
    {
        low=values;
    }
}
printf("So the Highest Value is : %f\n", high);
printf("So the lowest Value is : %f\n", low);
avg = sum / rep;
range = high-low;
printf("Average is %f\n", avg);
printf("Range is %f\n", range);
}


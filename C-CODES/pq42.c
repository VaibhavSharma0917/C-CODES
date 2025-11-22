#include<stdio.h>
int main()
{
    int i;
    int sum=0;
    int count =0;
    float avg;
    for(i=10;i<=500;i++)
    {
        if (i%3==0 && i%5==0 && i%12==0)
        {    
        sum=sum+i;
        count++;
        }
    }
    avg=sum/count;
    printf("average is :%f\n",avg);
    printf(" sum is :%d\n",sum);    
}

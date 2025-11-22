#include<stdio.h>
int main()
{
    int a[5],b[5],sum1=0,sum2=0;

    printf("Enter the elements in array 1:");

    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);

        }

    printf("Enter the elements in array 2:");

        for(int i=0;i<5;i++)
    {
        scanf("%d",&b[i]);

        }

      for(int i=0;i<5;i++)
    {
        sum1+=a[i];

        }

        float avg1=sum1/5;

        
      for(int i=0;i<5;i++)
    {
        sum2+=b[i];

        }

        float avg2=sum2/5;
        

        if(avg1>avg2)
        {
            printf("Array 1 average value is high and is : %.1f",avg1);
        }

        else
        {
            printf("Array 2 average value is high and is : %.1f",avg2);

        }
}
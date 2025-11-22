#include<stdio.h>
int main()
{
    float a[5],b[5],c[5];

    
    printf("Enter the elements in array 1:");

    for(int i=0;i<5;i++)
    {
        scanf("%f",&a[i]);

        }

    printf("Enter the elements in array 2:");

        for(int i=0;i<5;i++)
    {
        scanf("%f",&b[i]);

        }

         for(int i=0;i<5;i++)
    {
        c[i]=a[i]+b[i];
        printf("%.1f\t",c[i]);

        }
    }

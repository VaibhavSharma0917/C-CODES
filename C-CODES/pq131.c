#include<stdio.h>
int main()
{
    int units,bill;
    printf("Enter the units :");
    scanf("%d",&units);

    if(units<=100)
    {
        bill=3.20*units;
        printf("THE BILL IS %d\n",bill);
    }
    else if(units<=300)
    {
        bill=3.20*100+(units-100)*5.40;

        printf("THE BILL IS %d\n",bill);
    }
    else
    {
        bill=(3.20*100)+(200*5.40)+(units-300)*6;

        printf("THE BILL IS %d\n",bill);
    }

}

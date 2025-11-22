#include<stdio.h>
int main()
{
    int Total_charge,units;
    int meter_rates=100;
    printf("Enter the units:");
    scanf("%d",&units);

    if(units<=200)
    {
        Total_charge=meter_rates+units*0.80;

        }
    
    else if(units<=300)
    {
        Total_charge=meter_rates+(units-200)*0.90+(200*0.80);        
    }
     else
    {
        Total_charge=meter_rates+units*1.00;    
    }
    if(Total_charge>400)
    {
        Total_charge=Total_charge+0.15*Total_charge;
    }
printf("%d\n",Total_charge);
}

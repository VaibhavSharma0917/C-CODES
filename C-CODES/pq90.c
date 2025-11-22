#include<stdio.h>
int main()
{
    int price1,price2,price3,quan1,quan2,quan3;
    float Total_bill;
    printf("Enter the price1:");
    scanf("%d",&price1);
    printf("Enter the price2:");
    scanf("%d",&price2);
    printf("Enter the price3:");
    scanf("%d",&price3);
    printf("Enter the Quan1:");
    scanf("%d",&quan1);
    printf("Enter the Quan2:");
    scanf("%d",&quan2);
    printf("Enter the Quan3:");
    scanf("%d",&quan3);
    Total_bill=(price1*quan1)+(price2*quan2)+(price3*quan3);
    Total_bill=(price1*quan1)+(price2*quan2)+(price3*quan3)+0.12*(Total_bill);
    
    
    if(Total_bill>1000)
    {
        Total_bill=Total_bill+0.05*(Total_bill);
        printf("The total bill is %f\n",Total_bill);
        
    }
    else
    {
        Total_bill=Total_bill;
        printf("The total bill is %f\n",Total_bill);
    }
}

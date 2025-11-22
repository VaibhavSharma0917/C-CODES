#include <stdio.h>

int main() 
{
    printf("INVENTORY REPORT\n");

    int i,code,quantity,rate,value;
    for(int i=1;i<=4;i++)
    {
        printf("Enter the code :");
        scanf("%d",&code);
        printf("Enter the quantity :");
        scanf("%d",&quantity);
        printf("Enter the rate :");
        scanf("%d",&rate);
        printf("Enter the value :");
        scanf("%d",&value);
    }
    
printf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d ",code,quantity,rate,value,code,quantity,rate,value,code,quantity,rate,value,code,quantity,rate,value);

}

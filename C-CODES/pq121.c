#include<stdio.h>
int main()
{
    int in_amt,tx_amt,fn_amt;
    printf("Enter the number:");
    scanf("%d",&in_amt);
    tx_amt=in_amt+(0.12*in_amt);
    fn_amt=tx_amt-(0.05*tx_amt);

    (tx_amt>=1000)? printf("%d",fn_amt):printf("%d",tx_amt);
    return 0;
}

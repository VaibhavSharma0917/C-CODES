#include<stdio.h>
int main()
{
    float cp,sp;
    printf("Enter the cost price:");
    scanf("%d",&cp);
    printf("Enter the selling price:");
    scanf("%d",&sp);
    if(sp>cp)
    {
        printf("Profit percent : %f",((sp-cp)/cp)*100);
    }
    else if(cp>sp)
    {
        printf("Loss percent: %f",((cp-sp)/cp)*100);
    }
    else
    {
        printf("NO PROFIT NO LOSS");
    }

}
#include<stdio.h>
int main()
{
    float rice , sugar;
    printf("Enter the price of rice:");
    scanf("%f",&rice);
    printf("Enter the price of sugar:");
    scanf("%f",&sugar);
    printf("**LIST OF ITEMS**\n");
    printf("ITEMS     PRICE\n");

    printf("RICE:     Rs.%.2f\n",rice);
    printf("SUGAR:    Rs%.2f\n",sugar);
}

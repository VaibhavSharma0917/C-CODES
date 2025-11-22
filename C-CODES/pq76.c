#include<stdio.h>
int main()
{
    float Purchase_Price ,Salvage_Value,Years_of_Service,Depreciation;
    printf("Enter the value of purchase price , years of service and deprection :");
    scanf("%f %f %f",&Purchase_Price ,&Years_of_Service,&Depreciation);

    Salvage_Value=Purchase_Price-(Depreciation*Years_of_Service) ;
    printf("The slavage value is %f\n",Salvage_Value);
}

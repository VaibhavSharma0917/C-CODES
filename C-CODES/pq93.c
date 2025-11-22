#include<stdio.h>
int main()
{
    int maths,phy,chem,total;
    printf("Enter the marks in all subjects :");
    scanf("%d%d%d",&phy, &chem ,&maths);
    if(phy>50 && chem>40 && maths>60 && (maths+phy+chem)>200 && (maths+phy)>150)
    {
        printf("The candidate is eligible \n");
    }
    else
    {
        printf("The candidate is not eligible \n");
    }
}

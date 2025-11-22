#include<stdio.h>
int main()
{
    int a ,b ,i,sum,facA=1,facB=1;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);

    for(int i=1;i<=a;i++)
    {
        facA=facA*i;
    }

    for(int i=1;i<=b;i++)
    {
        facB=facB*i;
    }

    sum=facA+facB;
    
printf("The sum of factorial is %d \n", sum);
}

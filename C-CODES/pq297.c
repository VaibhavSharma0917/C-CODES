#include<stdio.h>
#include<math.h>

struct dist
{
    int xco;
    int yco;
};

int main()
{
    float d;
    struct dist a,b;
    printf("Enter the x cord of a :");
    scanf("%d",&a.xco);
    printf("Enter the y cord of a :");
    scanf("%d",&a.yco);
    printf("Enter the x cord of b:");
    scanf("%d",&b.xco);
    printf("Enter the y cord of b:");
    scanf("%d",&b.yco);


    d=sqrt (pow((b.xco-a.xco), 2)+ pow((b.yco-a.yco), 2));
    printf("The Distance between two points is %.2f\n",d);
}

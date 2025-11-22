#include<stdio.h>
int main()
{
    char opreator;
    float a,b,result;
    printf("WELCOME TO CALCULATOR \n ENTER THE OPREATOR:");
    scanf("%c",&opreator);
    printf("Enter the value of a:");
    scanf("%f",&a);
    printf("Enter the value of b:");
    scanf("%f",&b);
    
    switch(opreator)
    {
        case '+':
        result=a+b;
        printf("%f\n", result);
        break;
        case '-':
        result=a-b;
        printf("%f\n", result);
        break;
        case'*':
        result=a*b;
        printf("%f\n", result);
        break;
        case'/':
        result=a/b;
        printf("%f\n", result);
        break;
        default:printf("The opreator doesnot exist!!");
    }
}

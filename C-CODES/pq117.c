#include<stdio.h>
int main()
{
    int a,b,c;
    char op;
    printf("Enter the opreands and opreator:");
    scanf("%d %d %c",&a,&b,&op);
    switch(op)
    {
        case'+':c=a+b;
        printf("%d",c);
        break;

        case'-':c=a-b;
        printf("%d",c);
        break;

        case'*':c=a*b;
        printf("%d",c);
        break;


        case'/':if(b==0)
        {
            printf("DIVIDE BY ZERO NOT POSSIBLE");
        }
        else
        {
            c=a/b;
        printf("%d",c);
        }
        break;

        case'%':c=a%b;
        printf("%d",c);
        break;

        default:printf("WRONG INPUT");
    }

}


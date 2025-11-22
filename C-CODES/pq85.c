#include<stdio.h>
int main()
{
    float a,b,c,d,m,n;
    float x1,x2;
    printf("enter the values of a,b,c,d,m,n:");
    scanf("%f %f %f %f %f %f",&a,&b, &c ,&d ,&m ,&n);

    if(a*d-c*b==0)
    {
        printf("Not divisble by zero");
    }
    else
    {
        x1=(m*d-b*n)/(a*d-c*b);
        x2=(n*a -m*c)/(a*d-c*b);
        printf("%f %f\n",x1,x2);      
    }  
}


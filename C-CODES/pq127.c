#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter the values of a,b,c :");
scanf("%d %d %d",&a,&b,&c);

if((a+b>c)&&(b+c>a)&&(a+c>b))
{
    printf("Triangle is possible ");
}

else
{
    printf("Triangle is not possible");

}
}

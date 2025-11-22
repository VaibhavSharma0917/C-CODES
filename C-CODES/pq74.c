#include<stdio.h>
int main()
{
    float n;
    printf("Enter the value of n:");
    scanf("%f",&n);
    int k= n/1;
    int j= k%100;
    int m=j%10;
    printf("%d\n",j);
    printf("%d\n", m);
}

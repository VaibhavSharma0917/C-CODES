#include<stdio.h>
int main()
{
    int count=0;
    int sum=0;

    for(int n=100;n<=200;n++)
    {
        if(n%7==0)
    {
        sum=sum+n;
        count=count+1;
    }
}
printf("The sum is %d\n",sum);
printf("The count is %d\n",count);

}
    
    
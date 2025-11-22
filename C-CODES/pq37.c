#include<stdio.h>
int main()
{
    int i, n;
    printf("Enter the value of n:");
    scanf("%d",&n);   
    if(n==-1)
    {
    return 0;
}

    else if(n>-32)
    {
    for(i=n;i>=-32;i--)
    {
        printf("%d\n",i);
    }

}
else if(n<=-32)
{
    for(i=n;i<=32;i++)
    {
        printf("%d\n",i);
    }
}
}

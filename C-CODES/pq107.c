#include<stdio.h>
int main()
{
    int a,b,c,x,y,p,q,r;
    scanf("%d %*d %d",&a,&b,&c);
    scanf("%2d %4d",&x,&y);
    scanf("%d %d",&a,&x);
    scanf("%3d %4d %3d",&p,&q,&r);
    printf("%d %d %d %d %d %d %d %d ",a,b,c,x,y,p,q,r);
}

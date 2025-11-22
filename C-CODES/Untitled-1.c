#include<stdio.h>
int main()
{
    int m,n,d,flag,x;
    printf("Enter the  intial range :");
    scanf("%d",&m);
    printf("Enter the final range :");
    scanf("%d",&n);

    for(int num=m;num<=n;num++)

    {
        x=num;
        flag=0;
        for (int i = 1; i <= num; i++)
        {
            if (x % i == 0) 
            {
                flag++; 
            }
        }

        if(flag==2)
        {
            printf("%d\t",num);
        }  
    }
}

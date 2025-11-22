#include<stdio.h>
int main()
{
    for(int n=1;n<=20;n++)
    {
        if(n%2==0)
        {
            break;
        
        }
        else
        {
            printf("%d\n",n);

        }
    }

    int i;
    printf("enter the number:");
    scanf("%d",&i);
    for(int w=1;w<=i;w++)
    {
        if(w%2==0)
        {
            continue;
        }
        else
        {
        printf("%d\n",w);
        }
    }
    
    
}
  
    
    
        
    

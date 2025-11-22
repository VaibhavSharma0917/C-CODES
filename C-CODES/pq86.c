#include<stdio.h>
int main()
{
    int n,i,marks;
    int count1=0;
    int count2=0;
    int count3=0;

    printf("Enter the number of students :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("Enter the marks:");
        scanf("%d",&marks);
    
        if(marks>80 && marks<100)
        {
            count1+=1;
        } 
        else if(marks>=60 && marks<=80)
        {
            count2=count2+1;
        }
        else if(marks<60)
        {
            count3=count3+1;
        }
       
}
 printf("The no of students having grade A is :%d\n",count1);
 printf("The no of students having grade B is :%d\n",count2);
 printf("The no of students having grade C is :%d\n",count3);   
}

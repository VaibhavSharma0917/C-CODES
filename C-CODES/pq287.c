#include<stdio.h>
struct stud
{
    int roll;
    int marks[2];
};

int main()
{
    

    int n;
    printf("Enter the no of students :");
    scanf("%d",&n);

    struct stud b[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter the roll no :");

        scanf("%d",&b[i].roll);

        printf("Enter the marks in 2 subjects :");

        for(int j=0;j<2;j++)
        {
           
            scanf("%d",&b[i].marks[j]);

        }
       
    }

    
    for(int i=0;i<n;i++)
    {
        

        printf("Roll no :%d ",b[i].roll);

        printf("Marks in 2 subjects :");

        for(int j=0;j<2;j++)
        {
           
            printf("%d\t",b[i].marks[j]);
            
        }
        printf("\n");
       
    }

}
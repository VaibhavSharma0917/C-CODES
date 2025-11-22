#include<stdio.h>
int main()
{
    char name[10][31];
    int n;
    printf("Enter the no of students:");
    scanf("%d",&n);

    printf("Enter the students name:");

    for(int i=0;i<n;i++)
    {
        scanf("%s",name[i]);
    }

    printf("The Details of student are :");

    
    for(int i=0;i<n;i++)
    {
        printf("%s\n",name[i]);
    }
}

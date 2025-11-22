#include<stdio.h>
#include<string.h>

struct library
{
    
    int acc_no;
    int price;
    char title[30];
    char author[30];
    
};

int main()
{
    char aut[30];
    struct library a[3];
    printf("Enter the details :");
    for(int i=0;i<3;i++)
    {
        scanf("%d",&a[i].acc_no);
        scanf("%d",&a[i].price);
        scanf("%s",a[i].title);
        scanf("%s",a[i].author);
    }

  

    printf("Enter the author whose book u wanna see:");
    scanf("%s",aut);

    for(int i=0;i<3;i++)
    {
        if(strcmp(aut,a[i].author)==0)
        {
            printf("%s",a[i].title);
        } }}

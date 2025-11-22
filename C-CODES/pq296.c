#include<stdio.h>
struct book
{
    char author[30];
    char name[30];
    int price;
};

int main()
{
    struct book s;
    printf("Enter the book name:");
    scanf("%s",s.name);
    printf("Enter the author name:");
    scanf("%s",s.author);
    printf("Enter the price of book:");
    scanf("%d",&s.price);

    printf("Book name is %s\n",s.name);
    printf("Book author is %s\n:",s.author);
    printf("Book price is %d\n:",s.price);
    
}
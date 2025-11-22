#include<stdio.h>
void age(int bd,int bm,int by,int cd,int cm,int cy);
int main()
{
    int bd,bm,by,cd,cm,cy,years,months,days;
    printf("Enter the date of birth of person :");
    scanf("%d %d %d",&bd,&bm,&by);
    printf("Enter the current date:");
    scanf("%d %d %d",&cd,&cm,&cy);
    age(bd,bm,by,cd,cm,cy);  
}
void age(int bd,int bm,int by,int cd,int cm,int cy)
{
    int years;
    int months;
    int days;

    if(cd<bd)
    {
        cd+=30;
        cm-=1;
    }

    days=cd-bd;

    if(cm<bm)
    {
        cm+=12;
        cy-=1;
    }

    months=cm-bm;

    years=cy-by;

    printf("The age is %d Years %d months and %d days :",years,months,days); }




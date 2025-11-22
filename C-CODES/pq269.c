#include<stdio.h>
void mat_add(int m1[][2],int m2[][2],int m3[][2],int r,int c);
int main()
{
    int r,c;
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r,&c);
    int m1[r][c];
    int m2[r][c];
    int m3[r][c];

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }

    
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m2[i][j]);
        }
    }

    mat_add(m1,m2,m3,r,c);

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d\t",m3[i][j]);
        }

        printf("\n");
    }


}

void mat_add(int m1[][2],int m2[][2],int m3[][2],int r,int c)
{
    
   
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            m3[i][j]=m2[i][j]+m1[i][j];
        }
    }
}

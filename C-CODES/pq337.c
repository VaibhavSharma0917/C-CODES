#include<stdio.h>
int main()
{

int sparse[30][30],i,j,rows,columns,count=0,triplet[30][30],k=1;

printf("Enter the no of rows :\n");
scanf("%d",&rows);
printf("Enter the no of columns :\n");
scanf("%d",&columns);

printf("Enter the sparse matrix :");

for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        scanf("%d",&sparse[i][j]);
    }
}

printf("The sparse matrix is :\n");

for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        printf("%d  ",sparse[i][j]);
    }

    printf("\n");
}


for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        if(sparse[i][j]!=0)
        {
            count++;
        }
    }
}

triplet[0][0]=columns;
triplet[0][1]=rows;
triplet[0][2]=count;


for(i=0;i<columns;i++)
{
    for(j=0;j<rows;j++)
    {
        if(sparse[j][i]!=0)
        {
            triplet[k][0]=i;
            triplet[k][1]=j;
            triplet[k][2]=sparse[j][i];

            k++;
        }
       
       
    }
}

printf("The triplet matrix is :\n");


for(i=0;i<count+1;i++)
{
    for(j=0;j<3;j++)
    {
       printf("%d  ",triplet[i][j]);
    }

    printf("\n");
}

}

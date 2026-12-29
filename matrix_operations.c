#include<stdio.h>
int main()
{
   int r;int c;
    printf("ENTER THE NUMBER OF ROWS AND COLUMNS FOR ADDITION RESPECTIVELY: ");
    scanf("%d%d",&r,&c);
    int a[r][c];int b[r][c];int m[r][c];
    printf("ENTER THE ELEMENTS OF MATRIX 1\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("ENTER THE ELEMENTS OF MATRIX 2:");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("ENTERED MATRIXES ARE:\n");
    for(int i=0;i<r;i++)
    {
    for(int j=0;j<c;j++)
    {
       printf("%5d",a[i][j]);
    }printf("\n");
    }printf("\n\n");

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%5d",b[i][j]);
        }printf("\n");
    }printf("\n\n");
    
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
           m[i][j]=a[i][j]+b[i][j];
    }
    printf("RESULT MATRIX:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {printf("%5d",m[i][j]);}
        printf("\n");
}
    printf("\n\nENTER A MATRIX TO MULTIPLY THIS WITH TRANSPORSE\n ");
    int ro;
    int co;
    printf("ENTER THE NO ROWS AND COLUMNS:");
    scanf("%d%d",&ro,&co);
    int l[ro][co];printf("ENTER THE ELEMENTS\n");
    for(int i=0;i<ro;i++)
    {
        for(int j=0;j<co;j++)
        {
            scanf("%d",&l[i][j]);
        }
    }
    for(int i=0;i<ro;i++)
    {
      for(int j=0;j<co;j++)
      {
        printf("%5d",l[i][j]);
      }printf("\n");
    }printf("\n\n");
    int h[co][ro];
    for(int i=0;i<ro;i++)
    {
        for(int j=0;j<co;j++)
        {
          h[j][i]=l[i][j];
        }
    }
    for(int i=0;i<co;i++)
    {
        for(int j=0;j<ro;j++)
        {
            printf("%5d",h[i][j]);
        }printf("\n");
    }printf("\n\n");
   int n[ro][ro];
   for(int i=0;i<ro;i++)
   {
    for(int j=0;j<ro;j++)
    { n[i][j]=0;
        for(int k=0;k<co;k++)
        n[i][j]+=l[i][k]*h[k][j];
    }
   }
printf("A*A TRANSPORSE:\n");
   for(int i=0;i<ro;i++)
   {
    for(int j=0;j<ro;j++)
    {
        printf("%5d",n[i][j]);
    }
    printf("\n");
   }
   printf("SUM OF DIAGONAL MATRIX:\n");
   printf("ENTER NO OF ROWS OR COLUMNS");
   int row;
   scanf("%d",&row);
   int f[row][row];
   int sum=0;
   for(int i=0;i<row;i++)
   for(int j=0;j<row;j++)
   scanf("%d",&f[i][j]);
   for(int i=0;i<row;i++)
   {
    sum=sum+f[i][i];
   }
   printf("sum OF DIAGONAL MATRIX=%d",sum);

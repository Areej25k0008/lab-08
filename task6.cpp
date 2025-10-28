#include<stdio.h>
int main()
{
int n;
int i,j;
printf("EnterNforNxNmatrix:\n");
scanf("%d",&n);
int a[n][n];
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
a[i][j]=i*n+j+1;
}
printf("\nOriginal:\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
printf("%d ",a[i][j]);
printf("\n");
}
//transpose
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
int t=a[i][j];
a[i][j]=a[j][i];
a[j][i]=t;
}
}
//reverse each row
for(i=0;i<n;i++)
{
for(j=0;j<n/2;j++)
{
int t=a[i][j];
a[i][j]=a[i][n-1-j];
a[i][n-1-j]=t;
}
}
printf("\nRotated90Clockwise:\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
printf("%d ",a[i][j]);
printf("\n");
}
return 0;
}


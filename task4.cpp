#include<stdio.h>
#include<stdlib.h>
int main()
{
int r,c;
int i,j;
printf("Enterrowsandcolumns:\n");
scanf("%d%d",&r,&c);
int hall[r][c];
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
hall[i][j]=(i+j+3)%2;
}
printf("\nSeating:\n");
for(i=0;i<r;i++)
{
for(j=0;j<c;j++)
printf("%d ",hall[i][j]);
printf("\n");
}
int totalempty=0;
int bestrow=0;
int bestcount=-1;
for(i=0;i<r;i++)
{
int rowempty=0;
for(j=0;j<c;j++)
if(hall[i][j]==0)rowempty++;
totalempty+=rowempty;
if(rowempty>bestcount)
{
bestcount=rowempty;
bestrow=i;
}
}
printf("\nTotalAvailableSeats:%d\n",totalempty);
printf("RowwithMostEmptySeats:Row%d(%dempty)\n",bestrow+1,bestcount);
return 0;
}


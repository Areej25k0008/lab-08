#include<stdio.h>
int main()
{
int s=2, sh=3, it=4, inv[2][3][4], i,j,k;
for(i=0;i<s;i++)
{
for(j=0;j<sh;j++)
{
for(k=0;k<it;k++)
inv[i][j][k]=(i+j+k+2)*3;
}
}
int totalsection[2];
for(i=0;i<s;i++)
{
int sum=0;
for(j=0;j<sh;j++)
for(k=0;k<it;k++)
sum+=inv[i][j][k];
totalsection[i]=sum;
}
printf("Totalitemsinsections:\n");
for(i=0;i<s;i++)
printf("Section%d:%d\n",i+1,totalsection[i]);
int shelfsum[3];
for(j=0;j<sh;j++)
{
int sum=0;
for(i=0;i<s;i++)
for(k=0;k<it;k++)
sum+=inv[i][j][k];
shelfsum[j]=sum;
}
int bestshelf=0;
for(j=1;j<sh;j++)
if(shelfsum[j]>shelfsum[bestshelf])bestshelf=j;
printf("Shelfwithhighesttotal:Shelf%d(%dunits)\n",bestshelf+1,shelfsum[bestshelf]);
return 0;
}


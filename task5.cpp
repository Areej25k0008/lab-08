#include<stdio.h>
int main()
{
int marks[5][4];
int i,j;
printf("Entermarksfor5students(4subjects):\n");
for(i=0;i<5;i++)
{
for(j=0;j<4;j++)
scanf("%d",&marks[i][j]);
}
double avg[5];
int high[4];
for(j=0;j<4;j++)high[j]=marks[0][j];
for(i=0;i<5;i++)
{
int sum=0;
for(j=0;j<4;j++)
{
sum+=marks[i][j];
if(marks[i][j]>high[j])high[j]=marks[i][j];
}
avg[i]=(double)sum/4.0;
}
printf("\nAveragemarksofeachstudent:\n");
for(i=0;i<5;i++)
printf("%.2f ",avg[i]);
printf("\n\nHighestmarksineachsubject:\n");
for(j=0;j<4;j++)
printf("%d ",high[j]);
printf("\n");
return 0;
}


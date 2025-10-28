#include<stdio.h>
int main()
{
char words[3][10];
int i,j;
int count=0;
printf("Enter3words:\n");
for(i=0;i<3;i++)
{
scanf("%9s",words[i]);
}
for(i=0;i<3;i++)
{
for(j=0;j<10;j++)
{
char c=words[i][j];
if(c=='\0')break;
if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
count++;
}
}
printf("Totalvowels:%d\n",count);
return 0;
}


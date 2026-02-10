#include<stdio.h>
int main ()
{
int a[3][3],i,j,sumrow,sumclo;
printf("Enter the element of 2D array; ");
for(i=0;i<3;i++)
{
for(j=0;j<3;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<3;i++)
{
sumrow=sumclo=0;
for(j=0;j<3;j++)
{
sumrow=sumrow+a[i][j];
sumclo=sumclo+a[j][i];
}
printf("\nsumrow=%d,sumclo=%d",sumrow,sumclo);
}
return 0;
}

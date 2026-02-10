//WAP to find sum of first 'N'natural number.
#include <stdio.h>
int main()
{
int i,n,sum=0;
printf("Enter the number: ");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
sum = sum+i;
//sum = sum*i;
}
printf("sum of first N natural number= %d",sum);
return 0;
}

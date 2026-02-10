#include <stdio.h>
int main()
{
int a=-1,n=1,sum=0,b,i;
printf("Enter the limit:n ");
scanf("%d",&b);
printf("The Fabonacci series is :\n");
for(i=1;i<=b;i++)
{
sum=a+n;
printf("%d\n",sum);
a=n;
n=sum;
}
return 0;
}

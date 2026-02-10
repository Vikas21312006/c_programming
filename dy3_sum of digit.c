//wap to find sum of digit
#include <stdio.h>
int main()
{
int d,n,s;
printf("Enter the number: ");
scanf("%d",&n);
{
while(n>0)
d=n%10;
s=s+d;
n=n/10;
}
printf("sum of digit",s);
return 0;
}

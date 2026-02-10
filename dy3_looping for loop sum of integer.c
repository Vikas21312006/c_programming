//looping
//wap to find sum of digit of a given int.
#include <stdio.h>
int main()
{
int n,d,sum=0;
printf("Enter the number: ");
scanf("%d",&n);
if(n<0)
{
n = -n;
}
else
{

for( ;n>0;n/=10)
{
d = n%10;
sum = sum+d;
}
printf("sum of digit = %d",sum);
}
return 0;
}



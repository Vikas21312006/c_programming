//wap to reverse a number
#include <stdio.h>
int main()
{
int num,d,sum=0;
printf("enter the number: ");
scanf("%d",&num);
while(num>0)
{
d=num%10;
sum=sum*10+d;
num=num/10;
}
printf("number is",sum);
return 0;
}

int sum(int x,int y) //declaration of function.
{
int z;
z =x+y;
return z;
}
int main()
{
int num1,num2,s;
printf("Enter the first number:");
scanf("%d",&num1);
printf("Enter the second number:");
scanf("%d",&num2);

s = sum(num1,num2);//function call.
printf("Sum of numbers.%d",s);
return 0;
}#include <stdio.h>


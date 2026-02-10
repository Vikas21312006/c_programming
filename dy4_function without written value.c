#include <stdio.h>
int sum(int x,int y) //declaration of function.
{
int z;
z = x+y;
printf("%d",z);
}
int main()
{
int num1,num2,s;
printf("Enter the first number:");
scanf("%d",&num1);
printf("Enter the second number:");
scanf("%d",&num2);

sum(num1,num2);//function call.
return 0;
}

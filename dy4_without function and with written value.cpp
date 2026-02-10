#include <stdio.h> 
void sum()
{
int num1,num2,v;
printf("Enter the first number:");
scanf("%d",&num1);
printf("Enter the second number:");
scanf("%d",&num2);

 v =num1+num2;
 printf("%d",v);
}
int main()
{
sum();

getch();
}

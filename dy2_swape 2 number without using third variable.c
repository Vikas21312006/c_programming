// WAP TO swap a number without using third variable
#include<stdio.h>
int main()
{
int a,b;
printf("Enter the first number: ");
scanf("%d",&a);
printf("Enter the second number: ");
scanf("%d",&b);
a = a+b;
b = a-b;
a = a-b;
printf("The value after swapping the number is: %d,%d",a,b);
return 0;
}

//WAP  swaping two number using third variable
#include <stdio.h>
int main()
{
int a, b,temp;
printf("Enter the value of A and B: ");
scanf("%d,%d",&a,&b);
temp =a ;
a = b;
b = temp;
printf("The value after swapping is: %d,%d",a,b );
return 0;
}

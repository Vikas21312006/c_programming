#include <stdio.h>
int main()
{
int num1,a=1,i;
printf("Enter the number: ");
scanf("%d",&num1);
for(i=1;i<=num1;i++)
{a*=i;
}
printf("Factorial =%d",a);
return 0;
}


//conditional statements in C programming:
#include <stdio.h>
int main()
{
int a;
printf("Enter the age: ");
scanf("%d",&a);
if (a>=18)
{
printf("vote");
}
if (a<18)
{
printf("not vote");
}
return 0;
}

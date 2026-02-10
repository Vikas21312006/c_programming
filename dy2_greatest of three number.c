//WAP to greatest of three number
#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter the number a and b and c respectively: ");
scanf("%d",&a,&b,&c);
if (a>b && a>c)
{
printf(" a is largest");
}
else if (b>a && b>c)
{
printf("b is largest");
}
else
{
printf("c");
}
return 0;
}

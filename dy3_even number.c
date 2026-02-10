//wap to print even number from 1 to 20
#include <stdio.h>
int main()
{
int a;
printf("Enter the number: ");
scanf("%d",&a);
do
{
printf("%d\n",a);
a+=2;
}
while(a<=20);
return 0;
}

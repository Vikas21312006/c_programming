#include <stdio.h>
int main()
{
int a;
printf("Enter the number: ");
scanf("%d",&a);
do
{

a+=1;
printf("%d\n",a);
//a++;
}
while(a<=9);
return 0;
}

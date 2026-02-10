#include<stdio.h>
#include<conio.h>
int main()
{
int a[10],i;
int even=0,odd=0;
printf("Enter the array element: ");
for(i=0;i<10;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<10;i++)
{
if(a[i]%2==0)
even=even+1;
else
odd=odd+1;
}
printf(" total even number are:%d\n",even);
printf("total odd number are:%d",odd);
return 0;
}

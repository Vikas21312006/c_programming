#include<stdio.h>
int main()
{
int a=10,b=20;
int *p,*q,c;
p=&a;
p=&b;
printf("value of a=%d\n",a);
printf("value of a=%d\n",p);
printf("address of a:%x\n",&a);
printf("address of a:%x\n",p);
printf("address of p:%x\n",&p);
printf("c=%d\n",c);
return 0;
}

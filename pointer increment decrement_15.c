#include<stdio.h>
int main()
{
int a[]={10,11,-1,56,67,5,4};
int *p,*q;
q=a;
printf("%d",*p);
printf("%d,%d,%d",(*p)++,*p++,*p++);
printf("%d",*p);
q=p+3;
printf("%d\n",*q-3);
printf("%d",*--p+5);
printf("%d\n",*p+*q);
return 0;
}

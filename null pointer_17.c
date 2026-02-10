#include<stdio.h>
int main()
{
int a=3;
int *ptr1=&a;
//int*ptr2;
if(ptr1==NULL)
printf("This is null element");
else
printf("%d\n",*ptr1);
//printf("%d\n",ptr1);
//printf("%d\n",ptr2);
return 0;
}

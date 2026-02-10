#include<stdio.h>
int main()
{
void *vp;
int a=5;
float b=1.56;
char ch='c';
vp=&a;
printf("%d\n",*(int*)vp);
vp=&b;
printf("%d\n",*(float*)vp);
vp=&ch;
printf("%d\n",*(char *)vp);
return 0;
}
